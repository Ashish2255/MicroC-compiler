%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "a9_220101020_symtab.h"
#include "a9_220101020_quad.h"
#include "a9_220101020_type.h"

extern int yylex();
extern FILE* yyin;
void yyerror(const char* s);

// Global variables
SymbolTable* current_table;
SymbolTable* global_table;
QuadArray* quad_array;
int param_count = 0;
BasicType current_type = INT_TYPE; 

// Helper functions
void init_translator();
void finish_translation();

// Attributes for grammar symbols
typedef struct {
    SymbolEntry* entry;      // Symbol table entry
    ListNode* true_list;     // For boolean expressions
    ListNode* false_list;    // For boolean expressions
    ListNode* next_list;     // For statements
    int quad_index;          // Index in quad array
} Attribute;

%}

%union {
    char* lexeme;
    int int_val;
    float float_val;
    char char_val;
    struct {
        SymbolEntry* entry;
        ListNode* true_list;
        ListNode* false_list;
        ListNode* next_list;
        int quad_index;
    } attr;
}

%token <lexeme> IDENTIFIER STRING_LITERAL
%token <int_val> INT_CONST
%token <float_val> FLOAT_CONST
%token <char_val> CHAR_CONST

%token VOID CHAR INT FLOAT
%token IF ELSE WHILE FOR DO RETURN BREAK CONTINUE
%token SHL SHR LE GE EQ NE AND OR

%type <attr> primary_expression postfix_expression unary_expression
%type <attr> multiplicative_expression additive_expression shift_expression
%type <attr> relational_expression equality_expression
%type <attr> and_expression exclusive_or_expression inclusive_or_expression
%type <attr> logical_and_expression logical_or_expression
%type <attr> assignment_expression expression
%type <attr> declaration init_declarator_list init_declarator
%type <attr> declarator direct_declarator initializer
%type <attr> statement compound_statement expression_statement
%type <attr> selection_statement iteration_statement jump_statement
%type <attr> statement_list declaration_list
%type <attr> function_definition external_declaration translation_unit
%type <attr> parameter_list parameter_declaration
%type <attr> M N  // Markers for backpatching
%type <attr> expression_list
%type <int_val> type_specifier

// Add this global variable at the top with other globals


%start translation_unit



%%

/* Expressions */

primary_expression
    : IDENTIFIER
        {
            // Lookup identifier in symbol table
            SymbolEntry* entry = lookup(current_table, $1);
            if (!entry) {
                yyerror("Undeclared identifier");
            }
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | INT_CONST
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(INT_TYPE));
            
            // Store the value
            int* value = (int*)malloc(sizeof(int));
            *value = $1;
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | FLOAT_CONST
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(FLOAT_TYPE));
            
            // Store the value
            float* value = (float*)malloc(sizeof(float));
            *value = $1;
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | CHAR_CONST
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(CHAR_TYPE));
            
            // Store the value
            char* value = (char*)malloc(sizeof(char));
            *value = $1;
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | '(' expression ')'
        {
            $$ = $2;
        }
    ;

postfix_expression
    : primary_expression
        {
            $$ = $1;
        }
    | postfix_expression '[' expression ']'
        {
            // Array access
            if ($1.entry->type->type != ARRAY_TYPE) {
                yyerror("Not an array");
            }
            
            // Calculate offset
            SymbolEntry* temp1 = gentemp(current_table, create_basic_type(INT_TYPE));
            emit(quad_array, OP_MUL, $3.entry, NULL, temp1);  // Assuming element size is 1 for simplicity
            
            // Access array element
            SymbolEntry* temp2 = gentemp(current_table, $1.entry->type->ptr);
            emit(quad_array, OP_ARRAY_ACCESS, $1.entry, temp1, temp2);
            
            $$.entry = temp2;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | IDENTIFIER '(' ')'
        {
            // Function call with no arguments
            SymbolEntry* entry = lookup(global_table, $1);
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, $1, func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table($1, global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", $1);
                yyerror(error_msg);
            }
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | IDENTIFIER '(' expression ')'
        {
            // Function call with one argument
            SymbolEntry* entry = lookup(global_table, $1);
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, $1, func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table($1, global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", $1);
                yyerror(error_msg);
            }
            
            // Pass parameter
            emit(quad_array, OP_PARAM, $3.entry, NULL, NULL);
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | IDENTIFIER '(' expression_list ')'
        {
            // Function call with multiple arguments
            SymbolEntry* entry = lookup(global_table, $1);
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, $1, func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table($1, global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", $1);
                yyerror(error_msg);
            }
            
            // Parameters are already emitted by expression_list
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

expression_list
    : expression
        {
            // Emit parameter
            emit(quad_array, OP_PARAM, $1.entry, NULL, NULL);
            $$ = $1;
        }
    | expression_list ',' expression
        {
            // Emit parameter
            emit(quad_array, OP_PARAM, $3.entry, NULL, NULL);
            $$ = $1;
        }
    ;

unary_expression
    : postfix_expression
        {
            $$ = $1;
        }
    | '+' unary_expression
        {
            // Unary plus (no operation needed)
            $$ = $2;
        }
    | '-' unary_expression
        {
            // Unary minus
            SymbolEntry* temp = gentemp(current_table, $2.entry->type);
            emit(quad_array, OP_MINUS, $2.entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | '!' unary_expression
        {
            // Logical not
            $$.true_list = $2.false_list;
            $$.false_list = $2.true_list;
            $$.entry = $2.entry;
            $$.next_list = NULL;
        }
    | '~' unary_expression
        {
            // Bitwise not
            SymbolEntry* temp = gentemp(current_table, $2.entry->type);
            emit(quad_array, OP_BITNOT, $2.entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | '&' unary_expression
        {
            // Address-of operator
            SymbolEntry* temp = gentemp(current_table, create_pointer_type($2.entry->type));
            emit(quad_array, OP_ADDRESS, $2.entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | '*' unary_expression
        {
            // Dereference operator
            if ($2.entry->type->type != PTR_TYPE) {
                yyerror("Not a pointer");
            }
            
            SymbolEntry* temp = gentemp(current_table, $2.entry->type->ptr);
            emit(quad_array, OP_DEREF, $2.entry, NULL, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

multiplicative_expression
    : unary_expression
        {
            $$ = $1;
        }
    | multiplicative_expression '*' unary_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Multiplication
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_MUL, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | multiplicative_expression '/' unary_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Division
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_DIV, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | multiplicative_expression '%' unary_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Modulo
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_MOD, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

additive_expression
    : multiplicative_expression
        {
            $$ = $1;
        }
    | additive_expression '+' multiplicative_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Addition
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_ADD, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | additive_expression '-' multiplicative_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Subtraction
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_SUB, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

shift_expression
    : additive_expression
        {
            $$ = $1;
        }
    | shift_expression SHL additive_expression
        {
            // Shift left
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_SHL, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | shift_expression SHR additive_expression
        {
            // Shift right
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_SHR, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

relational_expression
    : shift_expression
        {
            $$ = $1;
        }
    | relational_expression '<' shift_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_LT, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    | relational_expression '>' shift_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_GT, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    | relational_expression LE shift_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_LE, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    | relational_expression GE shift_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_GE, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    ;

equality_expression
    : relational_expression
        {
            $$ = $1;
        }
    | equality_expression EQ relational_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_EQ, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    | equality_expression NE relational_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Create lists for backpatching
            $$.true_list = makelist(quad_array->size);
            $$.false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_NE, $1.entry, $3.entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            $$.entry = NULL;  // No entry for boolean expression
            $$.next_list = NULL;
        }
    ;

and_expression
    : equality_expression
        {
            $$ = $1;
        }
    | and_expression '&' equality_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Bitwise AND
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_BITAND, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

exclusive_or_expression
    : and_expression
        {
            $$ = $1;
        }
    | exclusive_or_expression '^' and_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Bitwise XOR
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_BITXOR, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

inclusive_or_expression
    : exclusive_or_expression
        {
            $$ = $1;
        }
    | inclusive_or_expression '|' exclusive_or_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Bitwise OR
            SymbolEntry* temp = gentemp(current_table, $1.entry->type);
            emit(quad_array, OP_BITOR, $1.entry, $3.entry, temp);
            
            $$.entry = temp;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

logical_and_expression
    : inclusive_or_expression
        {
            $$ = $1;
        }
    | logical_and_expression AND M inclusive_or_expression
        {
            // Backpatch $1's true list to $3
            backpatch(quad_array, $1.true_list, $3.quad_index);
            
            // Merge false lists
            $$.false_list = merge($1.false_list, $4.false_list);
            
            // True list is $4's true list
            $$.true_list = $4.true_list;
            
            $$.entry = NULL;
            $$.next_list = NULL;
        }
    ;

logical_or_expression
    : logical_and_expression
        {
            $$ = $1;
        }
    | logical_or_expression OR M logical_and_expression
        {
            // Backpatch $1's false list to $3
            backpatch(quad_array, $1.false_list, $3.quad_index);
            
            // Merge true lists
            $$.true_list = merge($1.true_list, $4.true_list);
            
            // False list is $4's false list
            $$.false_list = $4.false_list;
            
            $$.entry = NULL;
            $$.next_list = NULL;
        }
    ;

assignment_expression
    : logical_or_expression
        {
            $$ = $1;
        }
    | unary_expression '=' assignment_expression
        {
            // Type checking
            typecheck($1.entry, $3.entry, quad_array, current_table);
            
            // Assignment
            emit(quad_array, OP_ASSIGN, $3.entry, NULL, $1.entry);
            
            $$.entry = $1.entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

expression
    : assignment_expression
        {
            $$ = $1;
        }
    ;

/* Declarations */

declaration
    : type_specifier init_declarator_list ';'
        {
            $$ = $2;
        }
    ;

init_declarator_list
    : init_declarator
        {
            $$ = $1;
        }
    | init_declarator_list ',' init_declarator
        {
            $$ = $3;
        }
    ;

init_declarator
    : declarator
        {
            $$ = $1;
        }
    | declarator '=' initializer
        {
            // Assignment
            emit(quad_array, OP_ASSIGN, $3.entry, NULL, $1.entry);
            $1.entry->initial_value = $3.entry->initial_value;

            $$.entry = $1.entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

type_specifier
    : VOID
        {
            current_type = VOID_TYPE;
            $$ = VOID_TYPE;
        }
    | CHAR
        {
            current_type = CHAR_TYPE;
            $$ = CHAR_TYPE;
        }
    | INT
        {
            current_type = INT_TYPE;
            $$ = INT_TYPE;
        }
    | FLOAT
        {
            current_type = FLOAT_TYPE;
            $$ = FLOAT_TYPE;
        }
    ;

declarator
    : direct_declarator
        {
            $$ = $1;
        }
    | '*' declarator
        {
            // Pointer type
            $$.entry = $2.entry;
            $$.entry->type = create_pointer_type($2.entry->type);
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

direct_declarator
    : IDENTIFIER
        {
            // Create a new entry in the symbol table
            SymbolEntry* entry = insert(current_table, $1, create_basic_type(current_type), NULL);
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | direct_declarator '[' INT_CONST ']'
        {
            // Array type
            $$.entry = $1.entry;
            $$.entry->type = create_array_type($1.entry->type, $3);
            $$.entry->size = get_type_size($$.entry->type); // <-- ADD THIS LINE
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | IDENTIFIER '(' parameter_list ')'
        {
            // Function type with proper return type
            Type* func_type = create_function_type();
            func_type->ptr = create_basic_type(current_type);  // Use the current type
            SymbolEntry* entry = insert(global_table, $1, func_type, NULL);
            
            // Create nested table for function
            SymbolTable* func_table = create_symbol_table($1, global_table);
            entry->nested_table = func_table;
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    | IDENTIFIER '(' ')'
        {
            // Function type with no parameters and proper return type
            Type* func_type = create_function_type();
            func_type->ptr = create_basic_type(current_type);  // Use the current type
            SymbolEntry* entry = insert(global_table, $1, func_type, NULL);
            
            // Create nested table for function
            SymbolTable* func_table = create_symbol_table($1, global_table);
            entry->nested_table = func_table;
            
            $$.entry = entry;
            $$.true_list = NULL;
            $$.false_list = NULL;
            $$.next_list = NULL;
        }
    ;

parameter_list
    : parameter_declaration
        {
            $$ = $1;
        }
    | parameter_list ',' parameter_declaration
        {
            $$ = $3;
        }
    ;

parameter_declaration
    : type_specifier declarator
        {   // Insert parameter into the current (function's) symbol table
            $2.entry->type = create_basic_type($1); // $1 is the type_specifier
            // If not already inserted, insert now:
            if (!lookup(current_table, $2.entry->name)) {
                insert(current_table, $2.entry->name, $2.entry->type, NULL);
            }
            $$ = $2;
            param_count++;
        }
    ;

initializer
    : assignment_expression
        {
            $$ = $1;
        }
    ;

/* Statements */

statement
    : compound_statement
        {
            $$ = $1;
        }
    | expression_statement
        {
            $$ = $1;
        }
    | selection_statement
        {
            $$ = $1;
        }
    | iteration_statement
        {
            $$ = $1;
        }
    | jump_statement
        {
            $$ = $1;
        }
    ;

compound_statement
    : '{' '}'
        {
            $$.next_list = NULL;
        }
    | '{' statement_list '}'
        {
            $$ = $2;
        }
    | '{' declaration_list '}'
        {
            $$.next_list = NULL;
        }
    | '{' declaration_list statement_list '}'
        {
            $$ = $3;
        }
    ;

declaration_list
    : declaration
        {
            $$ = $1;
        }
    | declaration_list declaration
        {
            $$ = $2;
        }
    ;

statement_list
    : statement
        {
            $$ = $1;
        }
    | statement_list M statement
        {
            // Backpatch $1's next list to $2
            backpatch(quad_array, $1.next_list, $2.quad_index);
            
            // Next list is $3's next list
            $$.next_list = $3.next_list;
        }
    ;

expression_statement
    : ';'
        {
            $$.next_list = NULL;
        }
    | expression ';'
        {
            $$ = $1;
        }
    ;

selection_statement
    : IF '(' expression ')' M statement
        {
            // Backpatch $3's true list to $5
            backpatch(quad_array, $3.true_list, $5.quad_index);
            
            // Merge $3's false list and $6's next list
            $$.next_list = merge($3.false_list, $6.next_list);
        }
    | IF '(' expression ')' M statement ELSE N M statement
        {
            // Backpatch $3's true list to $5
            backpatch(quad_array, $3.true_list, $5.quad_index);
            
            // Backpatch $3's false list to $9
            backpatch(quad_array, $3.false_list, $9.quad_index);
            
            // Merge $6's next list, $8's next list, and $10's next list
            ListNode* temp = merge($6.next_list, $8.next_list);
            $$.next_list = merge(temp, $10.next_list);
        }
    ;

iteration_statement
    : WHILE M '(' expression ')' M statement
        {
            // Backpatch $7's next list to $2
            backpatch(quad_array, $7.next_list, $2.quad_index);
            
            // Backpatch $4's true list to $6
            backpatch(quad_array, $4.true_list, $6.quad_index);
            
            // Next list is $4's false list
            $$.next_list = $4.false_list;
            
            // Jump back to condition
            emit_jump(quad_array, OP_GOTO, NULL, NULL, $2.quad_index);
        }
    | DO M statement WHILE '(' M expression ')' ';'
        {
            // Backpatch $7's true list to $2
            backpatch(quad_array, $7.true_list, $2.quad_index);
            
            // Backpatch $3's next list to $6
            backpatch(quad_array, $3.next_list, $6.quad_index);
            
            // Next list is $7's false list
            $$.next_list = $7.false_list;
        }
    | FOR '(' expression_statement M expression_statement M expression N ')' M statement
        {
            // Backpatch $11's next list to $6
            backpatch(quad_array, $11.next_list, $6.quad_index);
            
            // Backpatch $8's next list to $4
            backpatch(quad_array, $8.next_list, $4.quad_index);
            
            // Backpatch $5's true list to $10
            backpatch(quad_array, $5.true_list, $10.quad_index);
            
            // Next list is $5's false list
            $$.next_list = $5.false_list;
            
            // Jump back to condition
            emit_jump(quad_array, OP_GOTO, NULL, NULL, $4.quad_index);
        }
    ;

jump_statement
    : RETURN ';'
        {
            // Return with no value - check if function return type is void
            SymbolEntry* func_entry = NULL;
            SymbolTable* table = current_table;
            
            // Find the current function by looking up the parent table
            while (table->parent) {
                SymbolEntry* entry = global_table->entries;
                while (entry) {
                    if (entry->nested_table == table) {
                        func_entry = entry;
                        break;
                    }
                    entry = entry->next;
                }
                if (func_entry) break;
                table = table->parent;
            }
            
            // Check return type compatibility
            if (func_entry && func_entry->type->ptr && 
                func_entry->type->ptr->type != VOID_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "Function '%s' should return a value", table->name);
                yyerror(error_msg);
            }
            
            emit(quad_array, OP_RETURN, NULL, NULL, NULL);
            $$.next_list = NULL;
        }
    | RETURN expression ';'
        {
            // Return with value - check type compatibility with function return type
            SymbolEntry* func_entry = NULL;
            SymbolTable* table = current_table;
            
            // Find the current function by looking up the parent table
            while (table->parent) {
                SymbolEntry* entry = global_table->entries;
                while (entry) {
                    if (entry->nested_table == table) {
                        func_entry = entry;
                        break;
                    }
                    entry = entry->next;
                }
                if (func_entry) break;
                table = table->parent;
            }
            
            // Check return type compatibility
            if (func_entry && func_entry->type->ptr) {
                if (func_entry->type->ptr->type == VOID_TYPE) {
                    char error_msg[100];
                    sprintf(error_msg, "Void function '%s' should not return a value", table->name);
                    yyerror(error_msg);
                } else {
                    // Convert return value to function return type if needed
                    SymbolEntry* converted = $2.entry;
                    if (!are_types_equal(func_entry->type->ptr, $2.entry->type) &&
                        are_types_compatible(func_entry->type->ptr, $2.entry->type)) {
                        converted = convert_to_type($2.entry, func_entry->type->ptr, quad_array, current_table);
                    }
                    emit(quad_array, OP_RETURN, converted, NULL, NULL);
                }
            } else {
                // Default behavior if function entry not found
                emit(quad_array, OP_RETURN, $2.entry, NULL, NULL);
            }
            
            $$.next_list = NULL;
        }
    ;


/* External definitions */

translation_unit
    : external_declaration
        {
            $$ = $1;
        }
    | translation_unit external_declaration
        {
            $$ = $2;
        }
    ;

external_declaration
    : function_definition
        {
            $$ = $1;
        }
    | declaration
        {
            $$ = $1;
        }
    ;

function_definition
    : function_header compound_statement
        {
            // Switch back to global table
            current_table = global_table;
            
            // Backpatch next list
            backpatch(quad_array, $2.next_list, quad_array->size);
            
            // End of function
            emit(quad_array, OP_RETURN, NULL, NULL, NULL);
            
            $$.next_list = NULL;
        }
    ;

function_header
    : type_specifier IDENTIFIER '('
        {
            // Create function entry in global table with proper return type
            SymbolEntry* entry = lookup(global_table, $2);
            if (!entry) {
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type($1);
                entry = insert(global_table, $2, func_type, NULL);
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", $2);
                yyerror(error_msg);
            } else {
                entry->type->ptr = create_basic_type($1);
            }
            // Create nested table for function if not present
            if (!entry->nested_table) {
                SymbolTable* func_table = create_symbol_table($2, global_table);
                entry->nested_table = func_table;
            }
            // **Switch to function's symbol table before parameter_list**
            current_table = entry->nested_table;
        }
      parameter_list ')'
        { /* ... */ }
    | type_specifier IDENTIFIER '('
        {
            // Same as above, for no-parameter functions
            SymbolEntry* entry = lookup(global_table, $2);
            if (!entry) {
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type($1);
                entry = insert(global_table, $2, func_type, NULL);
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", $2);
                yyerror(error_msg);
            } else {
                entry->type->ptr = create_basic_type($1);
            }
            if (!entry->nested_table) {
                SymbolTable* func_table = create_symbol_table($2, global_table);
                entry->nested_table = func_table;
            }
            current_table = entry->nested_table;
        }
      ')'
        { /* ... */ }
    ;



/* Markers for backpatching */

M
    : /* empty */
        {
            $$.quad_index = quad_array->size;
        }
    ;

N
    : /* empty */
        {
            $$.next_list = makelist(quad_array->size);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
        }
    ;

%%

void yyerror(const char* s) {
    extern int yylineno;  // You need to add %option yylineno to your flex file
    fprintf(stderr, "Error: %s at line %d\n", s, yylineno);
    //fprintf(stderr, "Error: %s\n", s);
    // exit(1);
}

void init_translator() {
    // Initialize global symbol table
    global_table = create_symbol_table("global", NULL);
    current_table = global_table;
    
    // Initialize quad array
    quad_array = init_quad_array();
}

void finish_translation() {
    // Print symbol tables
    print_symbol_table(global_table);
    
    // Print quad array
    print_quad_array(quad_array, global_table);
}
