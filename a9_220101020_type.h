#ifndef TYPE_H
#define TYPE_H

#include "a9_220101020_symtab.h"
#include "a9_220101020_quad.h"

// Type checking function
int typecheck(SymbolEntry* e1, SymbolEntry* e2, QuadArray* qa, SymbolTable* table);

// Type conversion functions
SymbolEntry* convert_to_type(SymbolEntry* e, Type* target_type, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_char_to_int(SymbolEntry* e, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_char_to_float(SymbolEntry* e, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_int_to_char(SymbolEntry* e, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_int_to_float(SymbolEntry* e, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_float_to_char(SymbolEntry* e, QuadArray* qa, SymbolTable* table);
SymbolEntry* convert_float_to_int(SymbolEntry* e, QuadArray* qa, SymbolTable* table);

#endif
