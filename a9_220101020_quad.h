#ifndef QUAD_H
#define QUAD_H

#include <stdio.h>
#include <stdlib.h>
#include "a9_220101020_symtab.h"

// Operation codes
typedef enum {
    // Binary operations
    OP_ADD, OP_SUB, OP_MUL, OP_DIV, OP_MOD,
    OP_SHL, OP_SHR,                        // Shift operations
    OP_LT, OP_GT, OP_LE, OP_GE, OP_EQ, OP_NE, // Relational operations
    OP_BITAND, OP_BITOR, OP_BITXOR,        // Bit operations
    OP_AND, OP_OR,                          // Logical operations
    
    // Unary operations
    OP_MINUS, OP_PLUS, OP_NOT, OP_BITNOT,  // Unary operations
    
    // Assignment
    OP_ASSIGN,
    
    // Array operations
    OP_ARRAY_ACCESS, OP_ARRAY_ASSIGN,
    
    // Pointer operations
    OP_ADDRESS, OP_DEREF, OP_DEREF_ASSIGN,
    
    // Control flow
    OP_GOTO, OP_IF_GOTO, OP_IF_FALSE_GOTO,
    
    // Function calls
    OP_PARAM, OP_CALL, OP_RETURN,
    
    // Type conversion
    OP_CONVERT
} OpCode;

// Quad structure
typedef struct {
    OpCode op;
    SymbolEntry* arg1;
    SymbolEntry* arg2;
    SymbolEntry* result;
    int target;  // For jumps
} Quad;

// List of quad indices (for backpatching)
typedef struct ListNode {
    int quad_index;
    struct ListNode* next;
} ListNode;

// Quad array
typedef struct {
    Quad* array;
    int size;
    int capacity;
} QuadArray;

// Initialize quad array
QuadArray* init_quad_array();

// Emit a quad
int emit(QuadArray* qa, OpCode op, SymbolEntry* arg1, SymbolEntry* arg2, SymbolEntry* result);

// Emit a jump quad
int emit_jump(QuadArray* qa, OpCode op, SymbolEntry* arg1, SymbolEntry* arg2, int target);

// Print the quad array
void print_quad_array(QuadArray* qa, SymbolTable* global_table);

// Backpatching functions
ListNode* makelist(int i);
ListNode* merge(ListNode* p1, ListNode* p2);
void backpatch(QuadArray* qa, ListNode* p, int i);

#endif
