#include "a9_220101020_symtab.h"

void print_type(Type* type) {
    if (!type) {
        printf("null");
        return;
    }
    switch (type->type) {
        case VOID_TYPE:   printf("void"); break;
        case CHAR_TYPE:   printf("char"); break;
        case INT_TYPE:    printf("int"); break;
        case FLOAT_TYPE:  printf("float"); break;
        case BOOL_TYPE:   printf("bool"); break;
        case PTR_TYPE:
            printf("ptr(");
            print_type(type->ptr);
            printf(")");
            break;
        case ARRAY_TYPE:
            printf("array(%d, ", type->elem_count);
            print_type(type->ptr);
            printf(")");
            break;
        case FUNC_TYPE:   printf("func"); break;
        default:          printf("unknown");
    }
}


// Create a new symbol table
SymbolTable* create_symbol_table(char* name, SymbolTable* parent) {
    SymbolTable* table = (SymbolTable*)malloc(sizeof(SymbolTable));
    table->name = strdup(name);
    table->entries = NULL;
    table->parent = parent;
    table->temp_count = 0;
    table->offset = 0;
    return table;
}

// Lookup a symbol in the current table and parent tables
SymbolEntry* lookup(SymbolTable* table, char* name) {
    if (!table) return NULL;
    
    // Search in current table
    SymbolEntry* entry = table->entries;
    while (entry) {
        if (strcmp(entry->name, name) == 0) {
            return entry;
        }
        entry = entry->next;
    }
    
    // For function calls from within a function, check global table
    if (table != global_table && global_table) {
        SymbolEntry* global_entry = lookup(global_table, name);
        if (global_entry && global_entry->type->type == FUNC_TYPE) {
            return global_entry;
        }
    }
    
    // If not found, search in parent table
    if (table->parent) {
        return lookup(table->parent, name);
    }
    
    return NULL;
}


// Insert a new symbol into the table
SymbolEntry* insert(SymbolTable* table, char* name, Type* type, void* initial_value) {
    // Check if symbol already exists in the current table
    SymbolEntry* existing = table->entries;
    while (existing) {
        if (strcmp(existing->name, name) == 0) {
            return existing;  // Symbol already exists
        }
        existing = existing->next;
    }
    
    // Create new entry
    SymbolEntry* entry = (SymbolEntry*)malloc(sizeof(SymbolEntry));
    entry->name = strdup(name);
    entry->type = type;
    entry->initial_value = initial_value;
    entry->size = get_type_size(type);
    entry->offset = table->offset;
    entry->nested_table = NULL;
    entry->next = table->entries;
    
    // Update table
    table->entries = entry;
    table->offset += entry->size;
    
    return entry;
}

// Generate a new temporary variable and insert it into the table
SymbolEntry* gentemp(SymbolTable* table, Type* type) {
    char temp_name[20];
    sprintf(temp_name, "t%d", table->temp_count++);
    return insert(table, temp_name, type, NULL);
}

// Update an existing entry
void update(SymbolEntry* entry, Type* type, void* initial_value, int size, int offset, SymbolTable* nested_table) {
    if (type) entry->type = type;
    if (initial_value) entry->initial_value = initial_value;
    if (size > 0) entry->size = size;
    if (offset >= 0) entry->offset = offset;
    if (nested_table) entry->nested_table = nested_table;
}

// Print the symbol table
void print_symbol_table(SymbolTable* table) {
    printf("Symbol Table: %s\n", table->name);
    printf("Name\tType\tInitial Value\tSize\tOffset\tNested Table\n");
    printf("------------------------------------------------------------\n");
    
    SymbolEntry* entry = table->entries;
    while (entry) {
        printf("%s\t", entry->name);
        
        // Print type
        // switch (entry->type->type) {
        //     case VOID_TYPE: printf("void\t"); break;
        //     case CHAR_TYPE: printf("char\t"); break;
        //     case INT_TYPE: printf("int\t"); break;
        //     case FLOAT_TYPE: printf("float\t"); break;
        //     case PTR_TYPE: printf("ptr\t"); break;
        //     case ARRAY_TYPE: printf("array\t"); break;
        //     case FUNC_TYPE: printf("func\t"); break;
        //     case BOOL_TYPE: printf("bool\t"); break;
        // }
        print_type(entry->type);
        printf("\t");
        
        // Print initial value (simplified)
        // if (entry->initial_value) {
        //     printf("yes\t");
        // } else {
        //     printf("null\t");
        // }
        if (entry->initial_value) {
            switch (entry->type->type) {
                case INT_TYPE:
                    printf("%d\t", *(int*)entry->initial_value);
                    break;
                case FLOAT_TYPE:
                    printf("%f\t", *(float*)entry->initial_value);
                    break;
                case CHAR_TYPE:
                    printf("'%c'\t", *(char*)entry->initial_value);
                    break;
                default:
                    printf("init\t");
            }
        } else {
            printf("null\t");
        }
        
        
        printf("%d\t%d\t", entry->size, entry->offset);
        
        // Print nested table
        if (entry->nested_table) {
            printf("%s\n", entry->nested_table->name);
        } else {
            printf("null\n");
        }
        
        entry = entry->next;
    }
    
    printf("\n");
    
    // Print nested tables
    entry = table->entries;
    while (entry) {
        if (entry->nested_table) {
            print_symbol_table(entry->nested_table);
        }
        entry = entry->next;
    }
}

// Create basic types
Type* create_basic_type(BasicType type) {
    Type* t = (Type*)malloc(sizeof(Type));
    t->type = type;
    t->ptr = NULL;
    t->elem_count = 0;
    
    // Set size based on type
    switch (type) {
        case VOID_TYPE: t->size = 0; break;
        case CHAR_TYPE: t->size = 1; break;
        case INT_TYPE: t->size = 4; break;
        case FLOAT_TYPE: t->size = 8; break;
        case BOOL_TYPE: t->size = 0; break;  // Not storable
        default: t->size = 0;
    }
    
    return t;
}

Type* create_pointer_type(Type* base_type) {
    Type* t = (Type*)malloc(sizeof(Type));
    t->type = PTR_TYPE;
    t->ptr = base_type;
    t->size = 4;  // All pointers have same size
    t->elem_count = 0;
    return t;
}

Type* create_array_type(Type* elem_type, int count) {
    Type* t = (Type*)malloc(sizeof(Type));
    t->type = ARRAY_TYPE;
    t->ptr = elem_type;
    t->size = count * elem_type->size;
    t->elem_count = count;
    return t;
}

Type* create_function_type() {
    Type* t = (Type*)malloc(sizeof(Type));
    t->type = FUNC_TYPE;
    t->ptr = NULL;
    t->size = 0;
    t->elem_count = 0;
    return t;
}

// Get size of a type
int get_type_size(Type* type) {
    if (!type) return 0;
    return type->size;
}

// Compare types
int are_types_equal(Type* t1, Type* t2) {
    if (!t1 || !t2) return 0;
    
    if (t1->type != t2->type) return 0;
    
    switch (t1->type) {
        case PTR_TYPE:
        case ARRAY_TYPE:
            return are_types_equal(t1->ptr, t2->ptr);
        default:
            return 1;
    }
}

int are_types_compatible(Type* t1, Type* t2) {
    if (are_types_equal(t1, t2)) return 1;
    
    // Check for compatible basic types
    if (t1->type == CHAR_TYPE && t2->type == INT_TYPE) return 1;
    if (t1->type == CHAR_TYPE && t2->type == FLOAT_TYPE) return 1;
    if (t1->type == INT_TYPE && t2->type == CHAR_TYPE) return 1;
    if (t1->type == INT_TYPE && t2->type == FLOAT_TYPE) return 1;
    if (t1->type == FLOAT_TYPE && t2->type == CHAR_TYPE) return 1;
    if (t1->type == FLOAT_TYPE && t2->type == INT_TYPE) return 1;
    
    // Array and pointer compatibility
    if (t1->type == ARRAY_TYPE && t2->type == PTR_TYPE) {
        return are_types_equal(t1->ptr, t2->ptr);
    }
    if (t1->type == PTR_TYPE && t2->type == ARRAY_TYPE) {
        return are_types_equal(t1->ptr, t2->ptr);
    }
    
    return 0;
}
