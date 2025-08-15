# Compiler and flags
CC = gcc
CFLAGS = -Wall -g

# Target executable
TARGET = microc

# Source files
SRCS = a9_220101020_symtab.c a9_220101020_quad.c a9_220101020_type.c a9_220101020_main.c
YACC_SRC = a9_220101020.y
FLEX_SRC = a9_220101020.l

# Generated files
YACC_C = y.tab.c
YACC_H = y.tab.h
FLEX_C = lex.yy.c

# Default target
all: $(TARGET)

# Build the executable
$(TARGET): $(YACC_C) $(FLEX_C) $(SRCS)
	$(CC) $(CFLAGS) -o $@ $^

# Generate parser source from yacc file
$(YACC_C) $(YACC_H): $(YACC_SRC)
	yacc -d $(YACC_SRC)

# Generate lexer source from flex file
$(FLEX_C): $(FLEX_SRC) $(YACC_H)
	flex $(FLEX_SRC)

# Clean up generated files
clean:
	rm -f $(TARGET) $(YACC_C) $(YACC_H) $(FLEX_C) *.o

# Phony targets
.PHONY: all clean
