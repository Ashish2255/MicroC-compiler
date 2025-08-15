#include "a9_220101020_quad.h"

// Initialize quad array
QuadArray* init_quad_array() {
    QuadArray* qa = (QuadArray*)malloc(sizeof(QuadArray));
    qa->capacity = 100;
    qa->size = 0;
    qa->array = (Quad*)malloc(qa->capacity * sizeof(Quad));
    return qa;
}

// Emit a quad
int emit(QuadArray* qa, OpCode op, SymbolEntry* arg1, SymbolEntry* arg2, SymbolEntry* result) {
    // Resize array if needed
    if (qa->size >= qa->capacity) {
        qa->capacity *= 2;
        qa->array = (Quad*)realloc(qa->array, qa->capacity * sizeof(Quad));
    }
    
    // Add new quad
    Quad* q = &qa->array[qa->size];
    q->op = op;
    q->arg1 = arg1;
    q->arg2 = arg2;
    q->result = result;
    q->target = -1;
    
    return qa->size++;
}

// Emit a jump quad
int emit_jump(QuadArray* qa, OpCode op, SymbolEntry* arg1, SymbolEntry* arg2, int target) {
    int index = emit(qa, op, arg1, arg2, NULL);
    qa->array[index].target = target;
    return index;
}

// Print the quad array
void print_quad_array(QuadArray* qa, SymbolTable* global_table) {
    
    printf("Quad Array:\n");
    printf("Index\tOperation\tArg1\tArg2\tResult\tTarget\n");
    printf("--------------------------------------------------\n");
    
    

    for (int i = 0; i < qa->size; i++) {
        Quad* q = &qa->array[i];
        
        printf("%d\t", i);
        
        // Print operation
        switch (q->op) {
            case OP_ADD: printf("ADD\t"); break;
            case OP_SUB: printf("SUB\t"); break;
            case OP_MUL: printf("MUL\t"); break;
            case OP_DIV: printf("DIV\t"); break;
            case OP_MOD: printf("MOD\t"); break;
            case OP_SHL: printf("SHL\t"); break;
            case OP_SHR: printf("SHR\t"); break;
            case OP_LT: printf("LT\t"); break;
            case OP_GT: printf("GT\t"); break;
            case OP_LE: printf("LE\t"); break;
            case OP_GE: printf("GE\t"); break;
            case OP_EQ: printf("EQ\t"); break;
            case OP_NE: printf("NE\t"); break;
            case OP_BITAND: printf("BITAND\t"); break;
            case OP_BITOR: printf("BITOR\t"); break;
            case OP_BITXOR: printf("BITXOR\t"); break;
            case OP_AND: printf("AND\t"); break;
            case OP_OR: printf("OR\t"); break;
            case OP_MINUS: printf("MINUS\t"); break;
            case OP_PLUS: printf("PLUS\t"); break;
            case OP_NOT: printf("NOT\t"); break;
            case OP_BITNOT: printf("BITNOT\t"); break;
            case OP_ASSIGN: printf("ASSIGN\t"); break;
            case OP_ARRAY_ACCESS: printf("ARRAY_ACCESS\t"); break;
            case OP_ARRAY_ASSIGN: printf("ARRAY_ASSIGN\t"); break;
            case OP_ADDRESS: printf("ADDRESS\t"); break;
            case OP_DEREF: printf("DEREF\t"); break;
            case OP_DEREF_ASSIGN: printf("DEREF_ASSIGN\t"); break;
            case OP_GOTO: printf("GOTO\t"); break;
            case OP_IF_GOTO: printf("IF_GOTO\t"); break;
            case OP_IF_FALSE_GOTO: printf("IF_FALSE_GOTO\t"); break;
            case OP_PARAM: printf("PARAM\t"); break;
            case OP_CALL: printf("CALL\t"); break;
            case OP_RETURN: printf("RETURN\t"); break;
            case OP_CONVERT: printf("CONVERT\t"); break;
            default: printf("UNKNOWN\t");
        }
        
        // Print arguments
        if (q->arg1) {
            printf("%s\t", q->arg1->name);
        } else {
            printf("-\t");
        }
        
        if (q->arg2) {
            printf("%s\t", q->arg2->name);
        } else {
            printf("-\t");
        }
        
        if (q->result) {
            printf("%s\t", q->result->name);
        } else {
            printf("-\t");
        }
        
        if (q->target >= 0) {
            printf("%d", q->target);
        } else {
            printf("-");
        }
        
        printf("\n");

        
    }
    
}

// Create a new list with a single element
ListNode* makelist(int i) {
    ListNode* node = (ListNode*)malloc(sizeof(ListNode));
    node->quad_index = i;
    node->next = NULL;
    return node;
}

// Merge two lists
ListNode* merge(ListNode* p1, ListNode* p2) {
    if (!p1) return p2;
    if (!p2) return p1;
    
    ListNode* temp = p1;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = p2;
    
    return p1;
}

// Backpatch a list with a target
void backpatch(QuadArray* qa, ListNode* p, int i) {
    ListNode* temp = p;
    while (temp) {
        qa->array[temp->quad_index].target = i;
        temp = temp->next;
    }
}
