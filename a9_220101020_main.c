#include <stdio.h>
#include <stdlib.h>
#include "a9_220101020_symtab.h"
#include "a9_220101020_quad.h"

extern FILE* yyin;
extern int yyparse();
extern void init_translator();
extern void finish_translation();

int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <input_file>\n", argv[0]);
        return 1;
    }
    
    // Open input file
    FILE* input_file = fopen(argv[1], "r");
    if (!input_file) {
        fprintf(stderr, "Error: Cannot open input file %s\n", argv[1]);
        return 1;
    }
    
    // Set input file for flex
    yyin = input_file;
    
    // Initialize translator
    init_translator();
    
    // Parse input
    yyparse();
    
    // Finish translation
    finish_translation();
    
    // Close input file
    fclose(input_file);
    
    return 0;
}
