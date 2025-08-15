/* A Bison parser, made by GNU Bison 3.5.1.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Undocumented macros, especially those whose name start with YY_,
   are private implementation details.  Do not rely on them.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "3.5.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "a9_220101020.y"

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


#line 104 "y.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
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

#line 224 "y.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_Y_TAB_H_INCLUDED  */



#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))

/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif

#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

#if defined __GNUC__ && ! defined __ICC && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                            \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  17
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   332

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  49
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  42
/* YYNRULES -- Number of rules.  */
#define YYNRULES  103
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  194

#define YYUNDEFTOK  2
#define YYMAXUTOK   282


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    35,     2,     2,     2,    40,    37,     2,
      28,    29,    38,    33,    32,    34,     2,    39,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    46,
      41,    45,    42,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    30,     2,    31,    43,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    47,    44,    48,    36,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    87,    87,    99,   117,   135,   153,   160,   164,   184,
     213,   245,   279,   285,   294,   298,   303,   314,   322,   333,
     344,   362,   366,   380,   394,   411,   415,   429,   446,   450,
     461,   475,   479,   495,   511,   527,   546,   550,   566,   585,
     589,   606,   610,   627,   631,   648,   652,   669,   673,   690,
     694,   710,   719,   726,   730,   737,   741,   755,   760,   765,
     770,   778,   782,   794,   804,   814,   830,   849,   853,   860,
     873,   882,   886,   890,   894,   898,   905,   909,   913,   917,
     924,   928,   935,   939,   950,   954,   961,   969,   984,   998,
    1009,  1029,  1060,  1108,  1112,  1119,  1123,  1130,  1147,  1146,
    1172,  1171,  1202,  1209
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 0
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "IDENTIFIER", "STRING_LITERAL",
  "INT_CONST", "FLOAT_CONST", "CHAR_CONST", "VOID", "CHAR", "INT", "FLOAT",
  "IF", "ELSE", "WHILE", "FOR", "DO", "RETURN", "BREAK", "CONTINUE", "SHL",
  "SHR", "LE", "GE", "EQ", "NE", "AND", "OR", "'('", "')'", "'['", "']'",
  "','", "'+'", "'-'", "'!'", "'~'", "'&'", "'*'", "'/'", "'%'", "'<'",
  "'>'", "'^'", "'|'", "'='", "';'", "'{'", "'}'", "$accept",
  "primary_expression", "postfix_expression", "expression_list",
  "unary_expression", "multiplicative_expression", "additive_expression",
  "shift_expression", "relational_expression", "equality_expression",
  "and_expression", "exclusive_or_expression", "inclusive_or_expression",
  "logical_and_expression", "logical_or_expression",
  "assignment_expression", "expression", "declaration",
  "init_declarator_list", "init_declarator", "type_specifier",
  "declarator", "direct_declarator", "parameter_list",
  "parameter_declaration", "initializer", "statement",
  "compound_statement", "declaration_list", "statement_list",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "translation_unit", "external_declaration",
  "function_definition", "function_header", "$@1", "$@2", "M", "N", YY_NULLPTR
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[NUM] -- (External) token number corresponding to the
   (internal) symbol number NUM (which must be that of a token).  */
static const yytype_int16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,    40,    41,
      91,    93,    44,    43,    45,    33,   126,    38,    42,    47,
      37,    60,    62,    94,   124,    61,    59,   123,   125
};
# endif

#define YYPACT_NINF (-85)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      53,   -85,   -85,   -85,   -85,   -85,    11,    26,   -85,   -85,
     -34,     3,    13,   -22,   -85,    35,   -15,   -85,   -85,   160,
     -85,     9,    68,   -85,    13,   -85,   294,    85,    73,   -85,
     -85,   -85,    94,   -85,    95,   -85,    22,   294,   294,   294,
     294,   294,   294,   294,   -85,   -85,   -85,   101,    90,    37,
      45,    64,    -1,    62,    99,    96,    93,   114,   117,   -85,
     100,   -85,    13,   -85,   -85,   206,    97,   -85,   -85,   -85,
     -85,   -85,    13,   -20,   -85,    53,   118,     9,   -85,   -85,
     -85,   120,    92,   294,   125,   258,   243,   -85,   102,   126,
     -85,   -85,   -85,   -85,   -85,   -85,   294,   294,   294,   294,
     294,   294,   294,   294,   294,   294,   294,   294,   294,   294,
     294,   294,   294,   294,   -85,   -85,   -85,   -85,   -85,   106,
     -85,   243,   -85,   -85,    53,     1,   -85,   -85,   -85,    10,
     128,   129,   294,   -85,   145,   -85,   -85,   133,   -85,   -85,
     -85,   -85,   -85,    37,    37,    45,    45,    64,    64,    64,
      64,    -1,    -1,    62,    99,    96,   294,   294,   -85,   -85,
     -85,   -85,   -85,   294,   -85,   -85,   131,   258,   150,   -85,
      93,   114,   -85,   243,   -85,   -85,   -85,   166,   243,   294,
     294,   -85,   -85,   -85,   144,   -85,   151,   135,   243,   -85,
     -85,   -85,   243,   -85
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    57,    58,    59,    60,    96,     0,     0,    93,    95,
       0,    63,     0,     0,    53,    55,    61,     1,    94,     0,
      97,     0,    63,    62,     0,    52,     0,     0,     2,     3,
       4,     5,     0,   102,     0,   102,     0,     0,     0,     0,
       0,     0,     0,     0,    84,    76,     7,    14,    21,    25,
      28,    31,    36,    39,    41,    43,    45,    47,    49,    51,
       0,    80,     0,    82,    71,     0,   102,    72,    73,    74,
      75,    66,     0,     0,    67,     0,     0,     0,    54,    70,
      56,     0,     0,     0,     0,     0,     0,    91,     0,     0,
      15,    16,    17,    18,    19,    20,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   102,   102,    85,    78,    81,   102,
      77,     0,    69,    65,     0,     0,   101,    64,     9,     0,
      12,     0,     0,   102,     0,    92,     6,     0,    50,    22,
      23,    24,    21,    26,    27,    29,    30,    34,    35,    32,
      33,    37,    38,    40,    42,    44,     0,     0,    79,    83,
      68,    99,    11,     0,    10,   102,     0,     0,     0,     8,
      46,    48,    13,     0,   102,   102,   102,    86,     0,     0,
       0,   103,    88,   103,     0,   102,     0,     0,     0,   102,
      89,    87,     0,    90
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -85,   -85,   -85,   -85,     5,   -13,   -12,   -35,   -16,    71,
      72,    70,    29,    30,   -85,   -23,   -30,   -11,   -85,   162,
       4,    -7,   -85,   115,    65,   -85,   -54,   181,   -85,   127,
     -84,   -85,   -85,   -85,   -85,   192,   -85,   -85,   -85,   -85,
     -33,    17
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    46,    47,   129,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,     5,    13,    14,
      72,    15,    16,    73,    74,    80,    63,    64,    65,    66,
      67,    68,    69,    70,     7,     8,     9,    10,    75,    76,
     121,   185
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      84,   133,    86,    79,     6,    23,    88,    89,    61,   123,
      24,     6,   124,    19,    11,    27,    22,     1,     2,     3,
       4,   105,   106,    62,    25,    28,    17,    29,    30,    31,
     161,    21,   134,   124,     1,     2,     3,     4,    71,   162,
     107,   108,   163,    90,    91,    92,    93,    94,    95,    12,
      37,    12,   130,   131,   118,    38,    39,    40,    41,    42,
      43,     1,     2,     3,     4,   122,   137,   159,    87,    62,
     147,   148,   149,   150,   138,    98,    99,   100,   101,   102,
      26,   156,   157,   175,   103,   104,   109,   110,   143,   144,
      81,   145,   146,   151,   152,    28,    77,    29,    30,    31,
     167,    82,   166,   139,   140,   141,   142,   142,   142,   142,
     142,   142,   142,   142,   142,   142,   142,   142,   142,   177,
      37,   128,    83,    85,   182,    38,    39,    40,    41,    42,
      43,    96,   173,   172,   191,    97,   111,   113,   193,   112,
     114,   178,   179,   180,   115,   120,   116,   126,   135,   183,
     184,   127,   188,   132,   158,   136,   192,   164,   165,   168,
     174,   142,   142,    28,   169,    29,    30,    31,     1,     2,
       3,     4,    32,   187,    33,    34,    35,    36,   176,   181,
     189,   190,   153,   155,   154,   170,    78,   171,    37,   160,
     125,    20,   119,    38,    39,    40,    41,    42,    43,    18,
     186,     0,     0,     0,     0,     0,    44,    19,    45,    28,
       0,    29,    30,    31,     1,     2,     3,     4,    32,     0,
      33,    34,    35,    36,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    37,     0,     0,     0,     0,    38,
      39,    40,    41,    42,    43,     0,    28,     0,    29,    30,
      31,     0,    44,    19,   117,    32,     0,    33,    34,    35,
      36,    28,     0,    29,    30,    31,     0,     0,     0,     0,
       0,    37,     0,     0,     0,     0,    38,    39,    40,    41,
      42,    43,     0,     0,     0,     0,    37,     0,     0,    44,
      19,    38,    39,    40,    41,    42,    43,    28,     0,    29,
      30,    31,     0,     0,    44,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    37,     0,     0,     0,     0,    38,    39,    40,
      41,    42,    43
};

static const yytype_int16 yycheck[] =
{
      33,    85,    35,    26,     0,    12,    36,    37,    19,    29,
      32,     7,    32,    47,     3,    30,     3,     8,     9,    10,
      11,    22,    23,    19,    46,     3,     0,     5,     6,     7,
      29,    28,    86,    32,     8,     9,    10,    11,    29,    29,
      41,    42,    32,    38,    39,    40,    41,    42,    43,    38,
      28,    38,    82,    83,    65,    33,    34,    35,    36,    37,
      38,     8,     9,    10,    11,    72,    96,   121,    46,    65,
     105,   106,   107,   108,    97,    38,    39,    40,    33,    34,
      45,   114,   115,   167,    20,    21,    24,    25,   101,   102,
       5,   103,   104,   109,   110,     3,    28,     5,     6,     7,
     133,    28,   132,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   173,
      28,    29,    28,    28,   178,    33,    34,    35,    36,    37,
      38,    30,   165,   163,   188,    45,    37,    44,   192,    43,
      26,   174,   175,   176,    27,    48,    46,    29,    46,   179,
     180,    31,   185,    28,    48,    29,   189,    29,    29,    14,
      29,   156,   157,     3,    31,     5,     6,     7,     8,     9,
      10,    11,    12,    29,    14,    15,    16,    17,    28,    13,
      29,    46,   111,   113,   112,   156,    24,   157,    28,   124,
      75,    10,    65,    33,    34,    35,    36,    37,    38,     7,
     183,    -1,    -1,    -1,    -1,    -1,    46,    47,    48,     3,
      -1,     5,     6,     7,     8,     9,    10,    11,    12,    -1,
      14,    15,    16,    17,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    28,    -1,    -1,    -1,    -1,    33,
      34,    35,    36,    37,    38,    -1,     3,    -1,     5,     6,
       7,    -1,    46,    47,    48,    12,    -1,    14,    15,    16,
      17,     3,    -1,     5,     6,     7,    -1,    -1,    -1,    -1,
      -1,    28,    -1,    -1,    -1,    -1,    33,    34,    35,    36,
      37,    38,    -1,    -1,    -1,    -1,    28,    -1,    -1,    46,
      47,    33,    34,    35,    36,    37,    38,     3,    -1,     5,
       6,     7,    -1,    -1,    46,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    28,    -1,    -1,    -1,    -1,    33,    34,    35,
      36,    37,    38
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     8,     9,    10,    11,    66,    69,    83,    84,    85,
      86,     3,    38,    67,    68,    70,    71,     0,    84,    47,
      76,    28,     3,    70,    32,    46,    45,    30,     3,     5,
       6,     7,    12,    14,    15,    16,    17,    28,    33,    34,
      35,    36,    37,    38,    46,    48,    50,    51,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    69,    75,    76,    77,    78,    79,    80,    81,
      82,    29,    69,    72,    73,    87,    88,    28,    68,    64,
      74,     5,    28,    28,    89,    28,    89,    46,    65,    65,
      53,    53,    53,    53,    53,    53,    30,    45,    38,    39,
      40,    33,    34,    20,    21,    22,    23,    41,    42,    24,
      25,    37,    43,    44,    26,    27,    46,    48,    66,    78,
      48,    89,    70,    29,    32,    72,    29,    31,    29,    52,
      65,    65,    28,    79,    75,    46,    29,    65,    64,    53,
      53,    53,    53,    54,    54,    55,    55,    56,    56,    56,
      56,    57,    57,    58,    59,    60,    89,    89,    48,    75,
      73,    29,    29,    32,    29,    29,    65,    89,    14,    31,
      61,    62,    65,    89,    29,    79,    28,    75,    89,    89,
      89,    13,    75,    65,    65,    90,    90,    29,    89,    29,
      46,    75,    89,    75
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_int8 yyr1[] =
{
       0,    49,    50,    50,    50,    50,    50,    51,    51,    51,
      51,    51,    52,    52,    53,    53,    53,    53,    53,    53,
      53,    54,    54,    54,    54,    55,    55,    55,    56,    56,
      56,    57,    57,    57,    57,    57,    58,    58,    58,    59,
      59,    60,    60,    61,    61,    62,    62,    63,    63,    64,
      64,    65,    66,    67,    67,    68,    68,    69,    69,    69,
      69,    70,    70,    71,    71,    71,    71,    72,    72,    73,
      74,    75,    75,    75,    75,    75,    76,    76,    76,    76,
      77,    77,    78,    78,    79,    79,    80,    80,    81,    81,
      81,    82,    82,    83,    83,    84,    84,    85,    87,    86,
      88,    86,    89,    90
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     3,     1,     4,     3,
       4,     4,     1,     3,     1,     2,     2,     2,     2,     2,
       2,     1,     3,     3,     3,     1,     3,     3,     1,     3,
       3,     1,     3,     3,     3,     3,     1,     3,     3,     1,
       3,     1,     3,     1,     3,     1,     4,     1,     4,     1,
       3,     1,     3,     1,     3,     1,     3,     1,     1,     1,
       1,     1,     2,     1,     4,     4,     3,     1,     3,     2,
       1,     1,     1,     1,     1,     1,     2,     3,     3,     4,
       1,     2,     1,     3,     1,     2,     6,    10,     7,     9,
      11,     2,     3,     1,     2,     1,     1,     2,     0,     6,
       0,     5,     0,     0
};


#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)
#define YYEMPTY         (-2)
#define YYEOF           0

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Error token number */
#define YYTERROR        1
#define YYERRCODE       256



/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)

/* This macro is provided for backward compatibility. */
#ifndef YY_LOCATION_PRINT
# define YY_LOCATION_PRINT(File, Loc) ((void) 0)
#endif


# define YY_SYMBOL_PRINT(Title, Type, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Type, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YYUSE (yyoutput);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyo, yytoknum[yytype], *yyvaluep);
# endif
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yytype < YYNTOKENS ? "token" : "nterm", yytname[yytype]);

  yy_symbol_value_print (yyo, yytype, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       yystos[+yyssp[yyi + 1 - yynrhs]],
                       &yyvsp[(yyi + 1) - (yynrhs)]
                                              );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
#  else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                yy_state_t *yyssp, int yytoken)
{
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Actual size of YYARG. */
  int yycount = 0;
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[+*yyssp];
      YYPTRDIFF_T yysize0 = yytnamerr (YY_NULLPTR, yytname[yytoken]);
      yysize = yysize0;
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYPTRDIFF_T yysize1
                    = yysize + yytnamerr (YY_NULLPTR, yytname[yyx]);
                  if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
                    yysize = yysize1;
                  else
                    return 2;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    /* Don't count the "%s"s in the final size, but reserve room for
       the terminator.  */
    YYPTRDIFF_T yysize1 = yysize + (yystrlen (yyformat) - 2 * yycount) + 1;
    if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
      yysize = yysize1;
    else
      return 2;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
{
  YYUSE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}




/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;


/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       'yyss': related to states.
       'yyvs': related to semantic values.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss;
    yy_state_t *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYPTRDIFF_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    goto yyexhaustedlab;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          goto yyexhaustedlab;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
# undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2:
#line 88 "a9_220101020.y"
        {
            // Lookup identifier in symbol table
            SymbolEntry* entry = lookup(current_table, (yyvsp[0].lexeme));
            if (!entry) {
                yyerror("Undeclared identifier");
            }
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1581 "y.tab.c"
    break;

  case 3:
#line 100 "a9_220101020.y"
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(INT_TYPE));
            
            // Store the value
            int* value = (int*)malloc(sizeof(int));
            *value = (yyvsp[0].int_val);
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1603 "y.tab.c"
    break;

  case 4:
#line 118 "a9_220101020.y"
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(FLOAT_TYPE));
            
            // Store the value
            float* value = (float*)malloc(sizeof(float));
            *value = (yyvsp[0].float_val);
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1625 "y.tab.c"
    break;

  case 5:
#line 136 "a9_220101020.y"
        {
            // Create a temporary for the constant
            SymbolEntry* entry = gentemp(current_table, create_basic_type(CHAR_TYPE));
            
            // Store the value
            char* value = (char*)malloc(sizeof(char));
            *value = (yyvsp[0].char_val);
            entry->initial_value = value;
            
            // Emit assignment
            emit(quad_array, OP_ASSIGN, NULL, NULL, entry);
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1647 "y.tab.c"
    break;

  case 6:
#line 154 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[-1].attr);
        }
#line 1655 "y.tab.c"
    break;

  case 7:
#line 161 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1663 "y.tab.c"
    break;

  case 8:
#line 165 "a9_220101020.y"
        {
            // Array access
            if ((yyvsp[-3].attr).entry->type->type != ARRAY_TYPE) {
                yyerror("Not an array");
            }
            
            // Calculate offset
            SymbolEntry* temp1 = gentemp(current_table, create_basic_type(INT_TYPE));
            emit(quad_array, OP_MUL, (yyvsp[-1].attr).entry, NULL, temp1);  // Assuming element size is 1 for simplicity
            
            // Access array element
            SymbolEntry* temp2 = gentemp(current_table, (yyvsp[-3].attr).entry->type->ptr);
            emit(quad_array, OP_ARRAY_ACCESS, (yyvsp[-3].attr).entry, temp1, temp2);
            
            (yyval.attr).entry = temp2;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1687 "y.tab.c"
    break;

  case 9:
#line 185 "a9_220101020.y"
        {
            // Function call with no arguments
            SymbolEntry* entry = lookup(global_table, (yyvsp[-2].lexeme));
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, (yyvsp[-2].lexeme), func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table((yyvsp[-2].lexeme), global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", (yyvsp[-2].lexeme));
                yyerror(error_msg);
            }
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1720 "y.tab.c"
    break;

  case 10:
#line 214 "a9_220101020.y"
        {
            // Function call with one argument
            SymbolEntry* entry = lookup(global_table, (yyvsp[-3].lexeme));
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, (yyvsp[-3].lexeme), func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table((yyvsp[-3].lexeme), global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", (yyvsp[-3].lexeme));
                yyerror(error_msg);
            }
            
            // Pass parameter
            emit(quad_array, OP_PARAM, (yyvsp[-1].attr).entry, NULL, NULL);
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1756 "y.tab.c"
    break;

  case 11:
#line 246 "a9_220101020.y"
        {
            // Function call with multiple arguments
            SymbolEntry* entry = lookup(global_table, (yyvsp[-3].lexeme));
            if (!entry) {
                // Create function entry if it doesn't exist yet
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type(INT_TYPE);  // Default to INT
                entry = insert(global_table, (yyvsp[-3].lexeme), func_type, NULL);
                
                // Create nested table for function
                SymbolTable* func_table = create_symbol_table((yyvsp[-3].lexeme), global_table);
                entry->nested_table = func_table;
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", (yyvsp[-3].lexeme));
                yyerror(error_msg);
            }
            
            // Parameters are already emitted by expression_list
            
            // Call function with correct return type
            Type* return_type = entry->type->ptr ? entry->type->ptr : create_basic_type(INT_TYPE);
            SymbolEntry* temp = gentemp(current_table, return_type);
            emit(quad_array, OP_CALL, entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1791 "y.tab.c"
    break;

  case 12:
#line 280 "a9_220101020.y"
        {
            // Emit parameter
            emit(quad_array, OP_PARAM, (yyvsp[0].attr).entry, NULL, NULL);
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1801 "y.tab.c"
    break;

  case 13:
#line 286 "a9_220101020.y"
        {
            // Emit parameter
            emit(quad_array, OP_PARAM, (yyvsp[0].attr).entry, NULL, NULL);
            (yyval.attr) = (yyvsp[-2].attr);
        }
#line 1811 "y.tab.c"
    break;

  case 14:
#line 295 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1819 "y.tab.c"
    break;

  case 15:
#line 299 "a9_220101020.y"
        {
            // Unary plus (no operation needed)
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1828 "y.tab.c"
    break;

  case 16:
#line 304 "a9_220101020.y"
        {
            // Unary minus
            SymbolEntry* temp = gentemp(current_table, (yyvsp[0].attr).entry->type);
            emit(quad_array, OP_MINUS, (yyvsp[0].attr).entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1843 "y.tab.c"
    break;

  case 17:
#line 315 "a9_220101020.y"
        {
            // Logical not
            (yyval.attr).true_list = (yyvsp[0].attr).false_list;
            (yyval.attr).false_list = (yyvsp[0].attr).true_list;
            (yyval.attr).entry = (yyvsp[0].attr).entry;
            (yyval.attr).next_list = NULL;
        }
#line 1855 "y.tab.c"
    break;

  case 18:
#line 323 "a9_220101020.y"
        {
            // Bitwise not
            SymbolEntry* temp = gentemp(current_table, (yyvsp[0].attr).entry->type);
            emit(quad_array, OP_BITNOT, (yyvsp[0].attr).entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1870 "y.tab.c"
    break;

  case 19:
#line 334 "a9_220101020.y"
        {
            // Address-of operator
            SymbolEntry* temp = gentemp(current_table, create_pointer_type((yyvsp[0].attr).entry->type));
            emit(quad_array, OP_ADDRESS, (yyvsp[0].attr).entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1885 "y.tab.c"
    break;

  case 20:
#line 345 "a9_220101020.y"
        {
            // Dereference operator
            if ((yyvsp[0].attr).entry->type->type != PTR_TYPE) {
                yyerror("Not a pointer");
            }
            
            SymbolEntry* temp = gentemp(current_table, (yyvsp[0].attr).entry->type->ptr);
            emit(quad_array, OP_DEREF, (yyvsp[0].attr).entry, NULL, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1904 "y.tab.c"
    break;

  case 21:
#line 363 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1912 "y.tab.c"
    break;

  case 22:
#line 367 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Multiplication
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_MUL, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1930 "y.tab.c"
    break;

  case 23:
#line 381 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Division
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_DIV, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1948 "y.tab.c"
    break;

  case 24:
#line 395 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Modulo
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_MOD, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1966 "y.tab.c"
    break;

  case 25:
#line 412 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 1974 "y.tab.c"
    break;

  case 26:
#line 416 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Addition
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_ADD, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 1992 "y.tab.c"
    break;

  case 27:
#line 430 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Subtraction
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_SUB, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2010 "y.tab.c"
    break;

  case 28:
#line 447 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2018 "y.tab.c"
    break;

  case 29:
#line 451 "a9_220101020.y"
        {
            // Shift left
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_SHL, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2033 "y.tab.c"
    break;

  case 30:
#line 462 "a9_220101020.y"
        {
            // Shift right
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_SHR, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2048 "y.tab.c"
    break;

  case 31:
#line 476 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2056 "y.tab.c"
    break;

  case 32:
#line 480 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_LT, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2076 "y.tab.c"
    break;

  case 33:
#line 496 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_GT, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2096 "y.tab.c"
    break;

  case 34:
#line 512 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_LE, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2116 "y.tab.c"
    break;

  case 35:
#line 528 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_GE, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2136 "y.tab.c"
    break;

  case 36:
#line 547 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2144 "y.tab.c"
    break;

  case 37:
#line 551 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_EQ, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2164 "y.tab.c"
    break;

  case 38:
#line 567 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Create lists for backpatching
            (yyval.attr).true_list = makelist(quad_array->size);
            (yyval.attr).false_list = makelist(quad_array->size + 1);
            
            // Emit conditional jumps
            emit_jump(quad_array, OP_NE, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, -1);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
            
            (yyval.attr).entry = NULL;  // No entry for boolean expression
            (yyval.attr).next_list = NULL;
        }
#line 2184 "y.tab.c"
    break;

  case 39:
#line 586 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2192 "y.tab.c"
    break;

  case 40:
#line 590 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Bitwise AND
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_BITAND, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2210 "y.tab.c"
    break;

  case 41:
#line 607 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2218 "y.tab.c"
    break;

  case 42:
#line 611 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Bitwise XOR
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_BITXOR, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2236 "y.tab.c"
    break;

  case 43:
#line 628 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2244 "y.tab.c"
    break;

  case 44:
#line 632 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Bitwise OR
            SymbolEntry* temp = gentemp(current_table, (yyvsp[-2].attr).entry->type);
            emit(quad_array, OP_BITOR, (yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, temp);
            
            (yyval.attr).entry = temp;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2262 "y.tab.c"
    break;

  case 45:
#line 649 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2270 "y.tab.c"
    break;

  case 46:
#line 653 "a9_220101020.y"
        {
            // Backpatch $1's true list to $3
            backpatch(quad_array, (yyvsp[-3].attr).true_list, (yyvsp[-1].attr).quad_index);
            
            // Merge false lists
            (yyval.attr).false_list = merge((yyvsp[-3].attr).false_list, (yyvsp[0].attr).false_list);
            
            // True list is $4's true list
            (yyval.attr).true_list = (yyvsp[0].attr).true_list;
            
            (yyval.attr).entry = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2288 "y.tab.c"
    break;

  case 47:
#line 670 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2296 "y.tab.c"
    break;

  case 48:
#line 674 "a9_220101020.y"
        {
            // Backpatch $1's false list to $3
            backpatch(quad_array, (yyvsp[-3].attr).false_list, (yyvsp[-1].attr).quad_index);
            
            // Merge true lists
            (yyval.attr).true_list = merge((yyvsp[-3].attr).true_list, (yyvsp[0].attr).true_list);
            
            // False list is $4's false list
            (yyval.attr).false_list = (yyvsp[0].attr).false_list;
            
            (yyval.attr).entry = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2314 "y.tab.c"
    break;

  case 49:
#line 691 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2322 "y.tab.c"
    break;

  case 50:
#line 695 "a9_220101020.y"
        {
            // Type checking
            typecheck((yyvsp[-2].attr).entry, (yyvsp[0].attr).entry, quad_array, current_table);
            
            // Assignment
            emit(quad_array, OP_ASSIGN, (yyvsp[0].attr).entry, NULL, (yyvsp[-2].attr).entry);
            
            (yyval.attr).entry = (yyvsp[-2].attr).entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2339 "y.tab.c"
    break;

  case 51:
#line 711 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2347 "y.tab.c"
    break;

  case 52:
#line 720 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[-1].attr);
        }
#line 2355 "y.tab.c"
    break;

  case 53:
#line 727 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2363 "y.tab.c"
    break;

  case 54:
#line 731 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2371 "y.tab.c"
    break;

  case 55:
#line 738 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2379 "y.tab.c"
    break;

  case 56:
#line 742 "a9_220101020.y"
        {
            // Assignment
            emit(quad_array, OP_ASSIGN, (yyvsp[0].attr).entry, NULL, (yyvsp[-2].attr).entry);
            (yyvsp[-2].attr).entry->initial_value = (yyvsp[0].attr).entry->initial_value;

            (yyval.attr).entry = (yyvsp[-2].attr).entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2394 "y.tab.c"
    break;

  case 57:
#line 756 "a9_220101020.y"
        {
            current_type = VOID_TYPE;
            (yyval.int_val) = VOID_TYPE;
        }
#line 2403 "y.tab.c"
    break;

  case 58:
#line 761 "a9_220101020.y"
        {
            current_type = CHAR_TYPE;
            (yyval.int_val) = CHAR_TYPE;
        }
#line 2412 "y.tab.c"
    break;

  case 59:
#line 766 "a9_220101020.y"
        {
            current_type = INT_TYPE;
            (yyval.int_val) = INT_TYPE;
        }
#line 2421 "y.tab.c"
    break;

  case 60:
#line 771 "a9_220101020.y"
        {
            current_type = FLOAT_TYPE;
            (yyval.int_val) = FLOAT_TYPE;
        }
#line 2430 "y.tab.c"
    break;

  case 61:
#line 779 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2438 "y.tab.c"
    break;

  case 62:
#line 783 "a9_220101020.y"
        {
            // Pointer type
            (yyval.attr).entry = (yyvsp[0].attr).entry;
            (yyval.attr).entry->type = create_pointer_type((yyvsp[0].attr).entry->type);
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2451 "y.tab.c"
    break;

  case 63:
#line 795 "a9_220101020.y"
        {
            // Create a new entry in the symbol table
            SymbolEntry* entry = insert(current_table, (yyvsp[0].lexeme), create_basic_type(current_type), NULL);
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2465 "y.tab.c"
    break;

  case 64:
#line 805 "a9_220101020.y"
        {
            // Array type
            (yyval.attr).entry = (yyvsp[-3].attr).entry;
            (yyval.attr).entry->type = create_array_type((yyvsp[-3].attr).entry->type, (yyvsp[-1].int_val));
            (yyval.attr).entry->size = get_type_size((yyval.attr).entry->type); // <-- ADD THIS LINE
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2479 "y.tab.c"
    break;

  case 65:
#line 815 "a9_220101020.y"
        {
            // Function type with proper return type
            Type* func_type = create_function_type();
            func_type->ptr = create_basic_type(current_type);  // Use the current type
            SymbolEntry* entry = insert(global_table, (yyvsp[-3].lexeme), func_type, NULL);
            
            // Create nested table for function
            SymbolTable* func_table = create_symbol_table((yyvsp[-3].lexeme), global_table);
            entry->nested_table = func_table;
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2499 "y.tab.c"
    break;

  case 66:
#line 831 "a9_220101020.y"
        {
            // Function type with no parameters and proper return type
            Type* func_type = create_function_type();
            func_type->ptr = create_basic_type(current_type);  // Use the current type
            SymbolEntry* entry = insert(global_table, (yyvsp[-2].lexeme), func_type, NULL);
            
            // Create nested table for function
            SymbolTable* func_table = create_symbol_table((yyvsp[-2].lexeme), global_table);
            entry->nested_table = func_table;
            
            (yyval.attr).entry = entry;
            (yyval.attr).true_list = NULL;
            (yyval.attr).false_list = NULL;
            (yyval.attr).next_list = NULL;
        }
#line 2519 "y.tab.c"
    break;

  case 67:
#line 850 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2527 "y.tab.c"
    break;

  case 68:
#line 854 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2535 "y.tab.c"
    break;

  case 69:
#line 861 "a9_220101020.y"
        {   // Insert parameter into the current (function's) symbol table
            (yyvsp[0].attr).entry->type = create_basic_type((yyvsp[-1].int_val)); // $1 is the type_specifier
            // If not already inserted, insert now:
            if (!lookup(current_table, (yyvsp[0].attr).entry->name)) {
                insert(current_table, (yyvsp[0].attr).entry->name, (yyvsp[0].attr).entry->type, NULL);
            }
            (yyval.attr) = (yyvsp[0].attr);
            param_count++;
        }
#line 2549 "y.tab.c"
    break;

  case 70:
#line 874 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2557 "y.tab.c"
    break;

  case 71:
#line 883 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2565 "y.tab.c"
    break;

  case 72:
#line 887 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2573 "y.tab.c"
    break;

  case 73:
#line 891 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2581 "y.tab.c"
    break;

  case 74:
#line 895 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2589 "y.tab.c"
    break;

  case 75:
#line 899 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2597 "y.tab.c"
    break;

  case 76:
#line 906 "a9_220101020.y"
        {
            (yyval.attr).next_list = NULL;
        }
#line 2605 "y.tab.c"
    break;

  case 77:
#line 910 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[-1].attr);
        }
#line 2613 "y.tab.c"
    break;

  case 78:
#line 914 "a9_220101020.y"
        {
            (yyval.attr).next_list = NULL;
        }
#line 2621 "y.tab.c"
    break;

  case 79:
#line 918 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[-1].attr);
        }
#line 2629 "y.tab.c"
    break;

  case 80:
#line 925 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2637 "y.tab.c"
    break;

  case 81:
#line 929 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2645 "y.tab.c"
    break;

  case 82:
#line 936 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2653 "y.tab.c"
    break;

  case 83:
#line 940 "a9_220101020.y"
        {
            // Backpatch $1's next list to $2
            backpatch(quad_array, (yyvsp[-2].attr).next_list, (yyvsp[-1].attr).quad_index);
            
            // Next list is $3's next list
            (yyval.attr).next_list = (yyvsp[0].attr).next_list;
        }
#line 2665 "y.tab.c"
    break;

  case 84:
#line 951 "a9_220101020.y"
        {
            (yyval.attr).next_list = NULL;
        }
#line 2673 "y.tab.c"
    break;

  case 85:
#line 955 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[-1].attr);
        }
#line 2681 "y.tab.c"
    break;

  case 86:
#line 962 "a9_220101020.y"
        {
            // Backpatch $3's true list to $5
            backpatch(quad_array, (yyvsp[-3].attr).true_list, (yyvsp[-1].attr).quad_index);
            
            // Merge $3's false list and $6's next list
            (yyval.attr).next_list = merge((yyvsp[-3].attr).false_list, (yyvsp[0].attr).next_list);
        }
#line 2693 "y.tab.c"
    break;

  case 87:
#line 970 "a9_220101020.y"
        {
            // Backpatch $3's true list to $5
            backpatch(quad_array, (yyvsp[-7].attr).true_list, (yyvsp[-5].attr).quad_index);
            
            // Backpatch $3's false list to $9
            backpatch(quad_array, (yyvsp[-7].attr).false_list, (yyvsp[-1].attr).quad_index);
            
            // Merge $6's next list, $8's next list, and $10's next list
            ListNode* temp = merge((yyvsp[-4].attr).next_list, (yyvsp[-2].attr).next_list);
            (yyval.attr).next_list = merge(temp, (yyvsp[0].attr).next_list);
        }
#line 2709 "y.tab.c"
    break;

  case 88:
#line 985 "a9_220101020.y"
        {
            // Backpatch $7's next list to $2
            backpatch(quad_array, (yyvsp[0].attr).next_list, (yyvsp[-5].attr).quad_index);
            
            // Backpatch $4's true list to $6
            backpatch(quad_array, (yyvsp[-3].attr).true_list, (yyvsp[-1].attr).quad_index);
            
            // Next list is $4's false list
            (yyval.attr).next_list = (yyvsp[-3].attr).false_list;
            
            // Jump back to condition
            emit_jump(quad_array, OP_GOTO, NULL, NULL, (yyvsp[-5].attr).quad_index);
        }
#line 2727 "y.tab.c"
    break;

  case 89:
#line 999 "a9_220101020.y"
        {
            // Backpatch $7's true list to $2
            backpatch(quad_array, (yyvsp[-2].attr).true_list, (yyvsp[-7].attr).quad_index);
            
            // Backpatch $3's next list to $6
            backpatch(quad_array, (yyvsp[-6].attr).next_list, (yyvsp[-3].attr).quad_index);
            
            // Next list is $7's false list
            (yyval.attr).next_list = (yyvsp[-2].attr).false_list;
        }
#line 2742 "y.tab.c"
    break;

  case 90:
#line 1010 "a9_220101020.y"
        {
            // Backpatch $11's next list to $6
            backpatch(quad_array, (yyvsp[0].attr).next_list, (yyvsp[-5].attr).quad_index);
            
            // Backpatch $8's next list to $4
            backpatch(quad_array, (yyvsp[-3].attr).next_list, (yyvsp[-7].attr).quad_index);
            
            // Backpatch $5's true list to $10
            backpatch(quad_array, (yyvsp[-6].attr).true_list, (yyvsp[-1].attr).quad_index);
            
            // Next list is $5's false list
            (yyval.attr).next_list = (yyvsp[-6].attr).false_list;
            
            // Jump back to condition
            emit_jump(quad_array, OP_GOTO, NULL, NULL, (yyvsp[-7].attr).quad_index);
        }
#line 2763 "y.tab.c"
    break;

  case 91:
#line 1030 "a9_220101020.y"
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
            (yyval.attr).next_list = NULL;
        }
#line 2798 "y.tab.c"
    break;

  case 92:
#line 1061 "a9_220101020.y"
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
                    SymbolEntry* converted = (yyvsp[-1].attr).entry;
                    if (!are_types_equal(func_entry->type->ptr, (yyvsp[-1].attr).entry->type) &&
                        are_types_compatible(func_entry->type->ptr, (yyvsp[-1].attr).entry->type)) {
                        converted = convert_to_type((yyvsp[-1].attr).entry, func_entry->type->ptr, quad_array, current_table);
                    }
                    emit(quad_array, OP_RETURN, converted, NULL, NULL);
                }
            } else {
                // Default behavior if function entry not found
                emit(quad_array, OP_RETURN, (yyvsp[-1].attr).entry, NULL, NULL);
            }
            
            (yyval.attr).next_list = NULL;
        }
#line 2844 "y.tab.c"
    break;

  case 93:
#line 1109 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2852 "y.tab.c"
    break;

  case 94:
#line 1113 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2860 "y.tab.c"
    break;

  case 95:
#line 1120 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2868 "y.tab.c"
    break;

  case 96:
#line 1124 "a9_220101020.y"
        {
            (yyval.attr) = (yyvsp[0].attr);
        }
#line 2876 "y.tab.c"
    break;

  case 97:
#line 1131 "a9_220101020.y"
        {
            // Switch back to global table
            current_table = global_table;
            
            // Backpatch next list
            backpatch(quad_array, (yyvsp[0].attr).next_list, quad_array->size);
            
            // End of function
            emit(quad_array, OP_RETURN, NULL, NULL, NULL);
            
            (yyval.attr).next_list = NULL;
        }
#line 2893 "y.tab.c"
    break;

  case 98:
#line 1147 "a9_220101020.y"
        {
            // Create function entry in global table with proper return type
            SymbolEntry* entry = lookup(global_table, (yyvsp[-1].lexeme));
            if (!entry) {
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type((yyvsp[-2].int_val));
                entry = insert(global_table, (yyvsp[-1].lexeme), func_type, NULL);
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", (yyvsp[-1].lexeme));
                yyerror(error_msg);
            } else {
                entry->type->ptr = create_basic_type((yyvsp[-2].int_val));
            }
            // Create nested table for function if not present
            if (!entry->nested_table) {
                SymbolTable* func_table = create_symbol_table((yyvsp[-1].lexeme), global_table);
                entry->nested_table = func_table;
            }
            // **Switch to function's symbol table before parameter_list**
            current_table = entry->nested_table;
        }
#line 2920 "y.tab.c"
    break;

  case 99:
#line 1170 "a9_220101020.y"
        { /* ... */ }
#line 2926 "y.tab.c"
    break;

  case 100:
#line 1172 "a9_220101020.y"
        {
            // Same as above, for no-parameter functions
            SymbolEntry* entry = lookup(global_table, (yyvsp[-1].lexeme));
            if (!entry) {
                Type* func_type = create_function_type();
                func_type->ptr = create_basic_type((yyvsp[-2].int_val));
                entry = insert(global_table, (yyvsp[-1].lexeme), func_type, NULL);
            } else if (entry->type->type != FUNC_TYPE) {
                char error_msg[100];
                sprintf(error_msg, "'%s' is not a function", (yyvsp[-1].lexeme));
                yyerror(error_msg);
            } else {
                entry->type->ptr = create_basic_type((yyvsp[-2].int_val));
            }
            if (!entry->nested_table) {
                SymbolTable* func_table = create_symbol_table((yyvsp[-1].lexeme), global_table);
                entry->nested_table = func_table;
            }
            current_table = entry->nested_table;
        }
#line 2951 "y.tab.c"
    break;

  case 101:
#line 1193 "a9_220101020.y"
        { /* ... */ }
#line 2957 "y.tab.c"
    break;

  case 102:
#line 1202 "a9_220101020.y"
        {
            (yyval.attr).quad_index = quad_array->size;
        }
#line 2965 "y.tab.c"
    break;

  case 103:
#line 1209 "a9_220101020.y"
        {
            (yyval.attr).next_list = makelist(quad_array->size);
            emit_jump(quad_array, OP_GOTO, NULL, NULL, -1);
        }
#line 2974 "y.tab.c"
    break;


#line 2978 "y.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *, YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYTERROR;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;


#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif


/*-----------------------------------------------------.
| yyreturn -- parsing is finished, return the result.  |
`-----------------------------------------------------*/
yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  yystos[+*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  return yyresult;
}
#line 1215 "a9_220101020.y"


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
