%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "a9_220101020_symtab.h"
#include "a9_220101020_quad.h"
#include "y.tab.h"


extern void yyerror(const char *);
%}

%option yylineno
%option noinput
%option nounput

%x SINGLE_LINE_COMMENT
%x MULTI_LINE_COMMENT

%%

"void"          { return VOID; }
"char"          { return CHAR; }
"int"           { return INT; }
"float"         { return FLOAT; }
"if"            { return IF; }
"else"          { return ELSE; }
"while"         { return WHILE; }
"for"           { return FOR; }
"do"            { return DO; }
"return"        { return RETURN; }
"break"         { return BREAK; }
"continue"      { return CONTINUE; }

"//"            { BEGIN(SINGLE_LINE_COMMENT); }
<SINGLE_LINE_COMMENT>\n { BEGIN(INITIAL); }
<SINGLE_LINE_COMMENT>.  { /* Skip everything in single-line comment */ }

"/*"            { BEGIN(MULTI_LINE_COMMENT); }
<MULTI_LINE_COMMENT>"*/" { BEGIN(INITIAL); }
<MULTI_LINE_COMMENT>\n   { /* Keep track of line numbers */ }
<MULTI_LINE_COMMENT>.    { /* Skip everything in multi-line comment */ }

[a-zA-Z_][a-zA-Z0-9_]*  { 
                           yylval.lexeme = strdup(yytext);
                           return IDENTIFIER; 
                         }

[0-9]+          { 
                   yylval.int_val = atoi(yytext);
                   return INT_CONST; 
                }

[0-9]+\.[0-9]+  { 
                   yylval.float_val = atof(yytext);
                   return FLOAT_CONST; 
                }

\'[^\']\'       { 
                   yylval.char_val = yytext[1];
                   return CHAR_CONST; 
                }

\"[^\"]*\"      { 
                   yylval.lexeme = strdup(yytext);
                   return STRING_LITERAL; 
                }

"+"             { return '+'; }
"-"             { return '-'; }
"*"             { return '*'; }
"/"             { return '/'; }
"%"             { return '%'; }
"="             { return '='; }
"<"             { return '<'; }
">"             { return '>'; }
"!"             { return '!'; }
"&"             { return '&'; }
"|"             { return '|'; }
"^"             { return '^'; }
"~"             { return '~'; }
"("             { return '('; }
")"             { return ')'; }
"{"             { return '{'; }
"}"             { return '}'; }
"["             { return '['; }
"]"             { return ']'; }
";"             { return ';'; }
","             { return ','; }

"<<"            { return SHL; }
">>"            { return SHR; }
"<="            { return LE; }
">="            { return GE; }
"=="            { return EQ; }
"!="            { return NE; }
"&&"            { return AND; }
"||"            { return OR; }

[ \t\r\n]+        { /* Skip whitespace */ }
. { 
    char msg[100];
    sprintf(msg, "Invalid character '%c' (ASCII: %d) at line %d", 
            yytext[0], yytext[0], yylineno);
    yyerror(msg);
}

%%

int yywrap() {
    return 1;
}
