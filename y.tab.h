/* A Bison parser, made by GNU Bison 3.5.1.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2020 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* Undocumented macros, especially those whose name start with YY_,
   are private implementation details.  Do not rely on them.  */

#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token type.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    IDENTIFIER = 258,
    STRING_LITERAL = 259,
    INT_CONST = 260,
    FLOAT_CONST = 261,
    CHAR_CONST = 262,
    VOID = 263,
    CHAR = 264,
    INT = 265,
    FLOAT = 266,
    IF = 267,
    ELSE = 268,
    WHILE = 269,
    FOR = 270,
    DO = 271,
    RETURN = 272,
    BREAK = 273,
    CONTINUE = 274,
    SHL = 275,
    SHR = 276,
    LE = 277,
    GE = 278,
    EQ = 279,
    NE = 280,
    AND = 281,
    OR = 282
  };
#endif
/* Tokens.  */
#define IDENTIFIER 258
#define STRING_LITERAL 259
#define INT_CONST 260
#define FLOAT_CONST 261
#define CHAR_CONST 262
#define VOID 263
#define CHAR 264
#define INT 265
#define FLOAT 266
#define IF 267
#define ELSE 268
#define WHILE 269
#define FOR 270
#define DO 271
#define RETURN 272
#define BREAK 273
#define CONTINUE 274
#define SHL 275
#define SHR 276
#define LE 277
#define GE 278
#define EQ 279
#define NE 280
#define AND 281
#define OR 282

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 35 "a9_220101020.y"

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

#line 125 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
