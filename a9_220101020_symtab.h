#ifndef SYMTAB_H
#define SYMTAB_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// Type definitions
typedef enum {
    VOID_TYPE,
    CHAR_TYPE,
    INT_TYPE,
    FLOAT_TYPE,
    PTR_TYPE,
    ARRAY_TYPE,
    FUNC_TYPE,
    BOOL_TYPE  // Implicit type for logical expressions
} BasicType;

typedef struct Type {
    BasicType type;
    struct Type* ptr;  // For pointer types
    int size;          // Size in bytes
    int elem_count;    // For arrays
} Type;

// Symbol table entry
typedef struct SymbolEntry {
    char* name;
    Type* type;
    void* initial_value;  // Initial value if any
    int size;             // Size in bytes
    int offset;           // Offset in memory
    struct SymbolTable* nested_table;  // For functions
    struct SymbolEntry* next;          // Next entry in the table
} SymbolEntry;

// Symbol table
typedef struct SymbolTable {
    char* name;                   // Table name (e.g., "global", "func")
    SymbolEntry* entries;         // Linked list of entries
    struct SymbolTable* parent;   // Parent table
    int temp_count;               // Counter for temporaries
    int offset;                   // Current offset
} SymbolTable;

void print_type(Type* type);

// Create a new symbol table
SymbolTable* create_symbol_table(char* name, SymbolTable* parent);

// Lookup a symbol in the current table and parent tables
SymbolEntry* lookup(SymbolTable* table, char* name);

// Insert a new symbol into the table
SymbolEntry* insert(SymbolTable* table, char* name, Type* type, void* initial_value);

// Generate a new temporary variable and insert it into the table
SymbolEntry* gentemp(SymbolTable* table, Type* type);

// Update an existing entry
void update(SymbolEntry* entry, Type* type, void* initial_value, int size, int offset, SymbolTable* nested_table);

// Print the symbol table
void print_symbol_table(SymbolTable* table);

// Create basic types
Type* create_basic_type(BasicType type);
Type* create_pointer_type(Type* base_type);
Type* create_array_type(Type* elem_type, int count);
Type* create_function_type();

// Get size of a type
int get_type_size(Type* type);

// Compare types
int are_types_equal(Type* t1, Type* t2);
int are_types_compatible(Type* t1, Type* t2);

// Add at the end of symtab.h before the #endif
// External declarations of global variables
extern SymbolTable* global_table;
extern SymbolTable* current_table;


#endif
