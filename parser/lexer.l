
%{
#include <stdio.h>
#include "parser.tab.h" // Cabecera generada por Bison
%}


%option noyywrap
%option yylineno


DIGITO      [0-9]
LETRA       [a-zA-Z_]
ID          {LETRA}({LETRA}|{DIGITO})*
NUMBER      {DIGITO}+(\.{DIGITO}+)?([Ee][+-]?{DIGITO}+)?
CHAR_LIT    \'(.|\\.)\'
STRING_LIT  \"([^\"\\]|\\.)*\"

%%

"func"      { return T_FUNC; }
"main"      { return T_MAIN; }
"int"       { return T_INT; }
"float"     { return T_FLOAT; }
"bool"      { return T_BOOL; }
"char"      { return T_CHAR_TYPE; }
"if"        { return T_IF; }
"else"      { return T_ELSE; }
"while"     { return T_WHILE; }
"for"       { return T_FOR; }
"switch"    { return T_SWITCH; }
"case"      { return T_CASE; }
"default"   { return T_DEFAULT; }
"return"    { return T_RETURN; }
"break"     { return T_BREAK; }
"continue"  { return T_CONTINUE; }
"true"      { return T_TRUE; }
"false"     { return T_FALSE; }

"move"      { return T_MOVE; }
"stop"      { return T_STOP; }
"turnLeft"  { return T_TURNLEFT; }
"turnRight" { return T_TURNRIGHT; }
"read"      { return T_READ; }
"battery"   { return T_BATTERY; }
"delay"     { return T_DELAY; }


"SENSOR_IZQ" { return T_SENSOR_IZQ; }
"SENSOR_DER" { return T_SENSOR_DER; }



"{"         { return T_LBRACE; }
"}"         { return T_RBRACE; }
"("         { return T_LPAREN; }
")"         { return T_RPAREN; }
"["         { return T_LBRACKET; }
"]"         { return T_RBRACKET; }
";"         { return T_SEMICOLON; }
","         { return T_COMMA; }
":"         { return T_COLON; }
"="         { return T_ASSIGN; }
"||"        { return T_OR; }
"&&"        { return T_AND; }
"=="        { return T_EQ; }
"!="        { return T_NEQ; }
"<"         { return T_LT; }
">"         { return T_GT; }
"<="        { return T_LTE; }
">="        { return T_GTE; }
"+"         { return T_PLUS; }
"-"         { return T_MINUS; }
"*"         { return T_TIMES; }
"/"         { return T_DIV; }
"%"         { return T_MOD; }
"!"         { return T_NOT; }
"++"        { return T_INC; }
"--"        { return T_DEC; }


{ID}        { return T_ID; }
{NUMBER}    { return T_NUMBER; }
{STRING_LIT} { return T_STRING; }
{CHAR_LIT}  { return T_CHAR_LITERAL; }


"//".*
"/*"([^*]|"*"+[^*/])*"*"+"/"
[ \t\n\r]+  { /* Ignorar espacio en blanco */ }


.           { fprintf(stderr, "Error léxico en línea %d: Caracter desconocido '%s'\n", yylineno, yytext); }

%%