%{
/* * Analizador Lexico para la gramatica proporcionada.
 * Imprime el tipo de token y el lexema.
 */
#include <stdio.h>
/* Usamos %option yylineno para que flex lleve la cuenta del numero de linea. */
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



[ \t\r]+        { /* Ignorar espacio en blanco */ }
\n              { /* Ignorar salto de linea (yylineno lo cuenta) */ }

{COMENTARIO_LINEA}  { /* Ignorar comentario de linea */ }
{COMENTARIO_BLOQUE} { /* Ignorar comentario de bloque */ }


"int"           { printf("TOKEN: TIPO_INT, LEXEMA: %s\n", yytext); }
"float"         { printf("TOKEN: TIPO_FLOAT, LEXEMA: %s\n", yytext); }
"bool"          { printf("TOKEN: TIPO_BOOL, LEXEMA: %s\n", yytext); }
"char"          { printf("TOKEN: TIPO_CHAR, LEXEMA: %s\n", yytext); }


"func"          { printf("TOKEN: KW_FUNC, LEXEMA: %s\n", yytext); }
"if"            { printf("TOKEN: KW_IF, LEXEMA: %s\n", yytext); }
"else"          { printf("TOKEN: KW_ELSE, LEXEMA: %s\n", yytext); }
"while"         { printf("TOKEN: KW_WHILE, LEXEMA: %s\n", yytext); }
"for"           { printf("TOKEN: KW_FOR, LEXEMA: %s\n", yytext); }
"switch"        { printf("TOKEN: KW_SWITCH, LEXEMA: %s\n", yytext); }
"case"          { printf("TOKEN: KW_CASE, LEXEMA: %s\n", yytext); }
"default"       { printf("TOKEN: KW_DEFAULT, LEXEMA: %s\n", yytext); }
"return"        { printf("TOKEN: KW_RETURN, LEXEMA: %s\n", yytext); }
"break"         { printf("TOKEN: KW_BREAK, LEXEMA: %s\n", yytext); }
"continue"      { printf("TOKEN: KW_CONTINUE, LEXEMA: %s\n", yytext); }
"true"          { printf("TOKEN: LIT_TRUE, LEXEMA: %s\n", yytext); }
"false"         { printf("TOKEN: LIT_FALSE, LEXEMA: %s\n", yytext); }


"move"          { printf("TOKEN: KW_MOVE, LEXEMA: %s\n", yytext); }
"stop"          { printf("TOKEN: KW_STOP, LEXEMA: %s\n", yytext); }
"turnLeft"      { printf("TOKEN: KW_TURNLEFT, LEXEMA: %s\n", yytext); }
"turnRight"     { printf("TOKEN: KW_TURNRIGHT, LEXEMA: %s\n", yytext); }
"read"          { printf("TOKEN: KW_READ, LEXEMA: %s\n", yytext); }
"battery"       { printf("TOKEN: KW_BATTERY, LEXEMA: %s\n", yytext); }
"delay"         { printf("TOKEN: KW_DELAY, LEXEMA: %s\n", yytext); }
"SENSOR_IZQ"    { printf("TOKEN: CONST_SENSOR_IZQ, LEXEMA: %s\n", yytext); }
"SENSOR_DER"    { printf("TOKEN: CONST_SENSOR_DER, LEXEMA: %s\n", yytext); }


{FLOTANTE}      { printf("TOKEN: LIT_FLOAT, LEXEMA: %s\n", yytext); }
{ENTERO}        { printf("TOKEN: LIT_INT, LEXEMA: %s\n", yytext); }
{STRING}        { printf("TOKEN: LIT_STRING, LEXEMA: %s\n", yytext); }
{CHAR}          { printf("TOKEN: LIT_CHAR, LEXEMA: %s\n", yytext); }


{ID}            { printf("TOKEN: ID, LEXEMA: %s\n", yytext); }


"||"            { printf("TOKEN: OP_OR, LEXEMA: %s\n", yytext); }
"&&"            { printf("TOKEN: OP_AND, LEXEMA: %s\n", yytext); }
"=="            { printf("TOKEN: OP_EQ, LEXEMA: %s\n", yytext); }
"!="            { printf("TOKEN: OP_NEQ, LEXEMA: %s\n", yytext); }
"<="            { printf("TOKEN: OP_LE, LEXEMA: %s\n", yytext); }
">="            { printf("TOKEN: OP_GE, LEXEMA: %s\n", yytext); }
"++"            { printf("TOKEN: OP_INC, LEXEMA: %s\n", yytext); }
"--"            { printf("TOKEN: OP_DEC, LEXEMA: %s\n", yytext); }


"="             { printf("TOKEN: OP_ASSIGN, LEXEMA: %s\n", yytext); }
"<"             { printf("TOKEN: OP_LT, LEXEMA: %s\n", yytext); }
">"             { printf("TOKEN: OP_GT, LEXEMA: %s\n", yytext); }
"+"             { printf("TOKEN: OP_ADD, LEXEMA: %s\n", yytext); }
"-"             { printf("TOKEN: OP_SUB, LEXEMA: %s\n", yytext); }
"*"             { printf("TOKEN: OP_MUL, LEXEMA: %s\n", yytext); }
"/"             { printf("TOKEN: OP_DIV, LEXEMA: %s\n", yytext); }
"%"             { printf("TOKEN: OP_MOD, LEXEMA: %s\n", yytext); }
"!"             { printf("TOKEN: OP_NOT, LEXEMA: %s\n", yytext); }
"{"             { printf("TOKEN: LBRACE, LEXEMA: %s\n", yytext); }
"}"             { printf("TOKEN: RBRACE, LEXEMA: %s\n", yytext); }
"["             { printf("TOKEN: LBRACKET, LEXEMA: %s\n", yytext); }
"]"             { printf("TOKEN: RBRACKET, LEXEMA: %s\n", yytext); }
"("             { printf("TOKEN: LPAREN, LEXEMA: %s\n", yytext); }
")"             { printf("TOKEN: RPAREN, LEXEMA: %s\n", yytext); }
";"             { printf("TOKEN: SEMICOLON, LEXEMA: %s\n", yytext); }
","             { printf("TOKEN: COMMA, LEXEMA: %s\n", yytext); }
":"             { printf("TOKEN: COLON, LEXEMA: %s\n", yytext); }


.               { fprintf(stderr, "Linea %d: Error Lexico. Caracter invalido: '%s'\n", yylineno, yytext); }

%%

int main(int argc, char *argv[]) {
    if (argc > 1) {
        FILE *file = fopen(argv[1], "r");
        if (!file) {
            perror("Error al abrir el archivo");
            return 1;
        }
        
        yyin = file;
    }
    
    yylex();
    
    if (argc > 1) {
        fclose(yyin);
    }
    
    return 0;
}