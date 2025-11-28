%{
#include <stdio.h>
#include <string.h>
#include "y.tab.h"


void yyerror(const char *s);

%}


%option noyywrap
%option yylineno


LETRA       [a-zA-Z_]
DIGITO      [0-9]
ID          {LETRA}({LETRA}|{DIGITO})*
FLOTANTE    {DIGITO}+\.{DIGITO}+
ENTERO      {DIGITO}+
STRING      \"([^\"\\]|\\.)*\"
CHAR        \'([^'\\]|\\.)\'

COMENTARIO_LINEA    "//".*
COMENTARIO_BLOQUE   "/*"([^*]|\*+[^*/])*\*+"/"

%%


[ \t\r\n]+          { /* Ignorar */ }
{COMENTARIO_LINEA}    { /* Ignorar */ }
{COMENTARIO_BLOQUE}   { /* Ignorar */ }


"int"           { return T_INT; }
"float"         { return T_FLOAT; }
"bool"          { return T_BOOL; }
"char"          { return T_CHAR; }


"func"          { return T_FUNC; }
"main"          { return T_MAIN; } /* 'main' es un token especial */
"if"            { return T_IF; }
"else"          { return T_ELSE; }
"while"         { return T_WHILE; }
"for"           { return T_FOR; }
"switch"        { return T_SWITCH; }
"case"          { return T_CASE; }
"default"       { return T_DEFAULT; }
"return"        { return T_RETURN; }
"break"         { return T_BREAK; }
"continue"      { return T_CONTINUE; }
"true"          { yylval.boolValue = 1; return T_LIT_BOOL; }
"false"         { yylval.boolValue = 0; return T_LIT_BOOL; }

"move"          { return T_MOVE; }
"stop"          { return T_STOP; }
"turnLeft"      { return T_TURNLEFT; }
"turnRight"     { return T_TURNRIGHT; }
"read"          { return T_READ; }
"battery"       { return T_BATTERY; }
"delay"         { return T_DELAY; }
"SENSOR_IZQ"    { return T_SENSOR_IZQ; }
"SENSOR_DER"    { return T_SENSOR_DER; }

{FLOTANTE}      { yylval.floatValue = atof(yytext); return T_LIT_FLOAT; }
{ENTERO}        { yylval.intValue = atoi(yytext); return T_LIT_INT; }
{STRING}        { yylval.stringValue = strdup(yytext); return T_LIT_STRING; }
{CHAR}          { yylval.charValue = yytext[1]; return T_LIT_CHAR; }

{ID}            { yylval.stringValue = strdup(yytext); return T_ID; }


"||"            { return T_OR; }
"&&"            { return T_AND; }
"=="            { return T_EQ; }
"!="            { return T_NEQ; }
"<="            { return T_LE; }
">="            { return T_GE; }
"++"            { return T_INC; }
"--"            { return T_DEC; }

[=<>+\-*/%!,;:{}\[\]()] { return yytext[0]; }

.               { 
                    char buffer[256];
                    sprintf(buffer, "Caracter invalido: '%s'", yytext);
                    yyerror(buffer); // Llama al error de Bison
                }

%%