#include "a9_220101020_type.h"

// Type checking function
int typecheck(SymbolEntry* e1, SymbolEntry* e2, QuadArray* qa, SymbolTable* table) {
    if (!e1 || !e2) return 0;
    
    // Check if types are equal
    if (are_types_equal(e1->type, e2->type)) {
        return 1;
    }
    
    // Check if types are compatible
    if (are_types_compatible(e1->type, e2->type)) {
        // Convert e2 to e1's type
        convert_to_type(e2, e1->type, qa, table);
        return 1;
    }
    
    return 0;
}

// Type conversion functions
SymbolEntry* convert_to_type(SymbolEntry* e, Type* target_type, QuadArray* qa, SymbolTable* table) {
    if (!e || !target_type) return e;
    
    // If types are already equal, no conversion needed
    if (are_types_equal(e->type, target_type)) {
        return e;
    }
    
    // Handle basic type conversions
    if (e->type->type == CHAR_TYPE && target_type->type == INT_TYPE) {
        return convert_char_to_int(e, qa, table);
    }
    if (e->type->type == CHAR_TYPE && target_type->type == FLOAT_TYPE) {
        return convert_char_to_float(e, qa, table);
    }
    if (e->type->type == INT_TYPE && target_type->type == CHAR_TYPE) {
        return convert_int_to_char(e, qa, table);
    }
    if (e->type->type == INT_TYPE && target_type->type == FLOAT_TYPE) {
        return convert_int_to_float(e, qa, table);
    }
    if (e->type->type == FLOAT_TYPE && target_type->type == CHAR_TYPE) {
        return convert_float_to_char(e, qa, table);
    }
    if (e->type->type == FLOAT_TYPE && target_type->type == INT_TYPE) {
        return convert_float_to_int(e, qa, table);
    }
    
    // No conversion possible
    return e;
}

SymbolEntry* convert_char_to_int(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(INT_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}

SymbolEntry* convert_char_to_float(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(FLOAT_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}

SymbolEntry* convert_int_to_char(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(CHAR_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}

SymbolEntry* convert_int_to_float(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(FLOAT_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}

SymbolEntry* convert_float_to_char(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(CHAR_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}

SymbolEntry* convert_float_to_int(SymbolEntry* e, QuadArray* qa, SymbolTable* table) {
    SymbolEntry* temp = gentemp(table, create_basic_type(INT_TYPE));
    emit(qa, OP_CONVERT, e, NULL, temp);
    return temp;
}
