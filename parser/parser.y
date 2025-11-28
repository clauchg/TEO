/* * parser.y - Analizador Sintáctico
 * VERSIÓN FINAL + SENSORES
 */
%{
#include <stdio.h>
#include <stdlib.h>

/* Prototipos */
int yylex(void);
void yyerror(const char *s);
extern int yylineno;
extern char* yytext;
%}

/* * DEFINICIÓN DE TOKENS 
 */
%token T_ID T_NUMBER T_STRING T_CHAR_LITERAL
%token T_INT T_FLOAT T_BOOL T_CHAR_TYPE
%token T_FUNC T_MAIN
%token T_IF T_ELSE T_WHILE T_FOR T_SWITCH T_CASE T_DEFAULT
%token T_RETURN T_BREAK T_CONTINUE
%token T_TRUE T_FALSE
%token T_LPAREN T_RPAREN T_LBRACE T_RBRACE T_LBRACKET T_RBRACKET
%token T_SEMICOLON T_COMMA T_COLON
%token T_ASSIGN T_OR T_AND T_EQ T_NEQ
%token T_LT T_GT T_LTE T_GTE
%token T_PLUS T_MINUS T_TIMES T_DIV T_MOD
%token T_NOT T_INC T_DEC

/* === TOKENS (CARRITO) === */
%token T_MOVE T_STOP T_TURNLEFT T_TURNRIGHT T_READ T_BATTERY T_DELAY
/* === NUEVOS TOKENS (SENSOR) === */
%token T_SENSOR_IZQ T_SENSOR_DER

/* * PRECEDENCIA Y ASOCIATIVIDAD 
 */
%nonassoc T_IFX
%nonassoc T_ELSE

/* * SÍMBOLO INICIAL 
 */
%start programa

%%

/* * REGLA 1: PROGRAMA
 */
programa: 
    external_decl_list
    ;

external_decl_list: 
      /* empty */
    | external_decl_list external_declaration
    ;

external_declaration:
      declaracion_de_funcion
    | declaracion_de_variable
    | declaracion_main
    ;

/* * REGLA 2: DECLARACIONES 
 */
declaracion_main: 
    tipo T_FUNC T_MAIN T_LPAREN parametros_opt T_RPAREN bloque
    ;

declaracion_de_funcion: 
    tipo T_FUNC T_ID T_LPAREN parametros_opt T_RPAREN bloque
    ;

parametros_opt: 
      /* empty */
    | parametros
    ;

parametros: 
    param
    | parametros T_COMMA param
    ;

param: 
    tipo T_ID param_index_opt
    ;

param_index_opt: 
      T_LBRACKET expresion T_RBRACKET
    | /* empty */
    ;

declaracion_de_variable: 
    tipo variable_list T_SEMICOLON
    ;

variable_list: 
    variable
    | variable_list T_COMMA variable
    ;

variable: 
    T_ID variable_indexes_opt
    | T_ID variable_indexes_opt T_ASSIGN expresion
    ;
    
variable_indexes_opt: 
      /* empty */
    | variable_indexes_opt variable_index
    ;

variable_index: 
    T_LBRACKET expresion T_RBRACKET
    ;


/* * REGLA 3: BLOQUES Y SENTENCIAS 
 */
bloque: 
    T_LBRACE bloque_body T_RBRACE
    ;

bloque_body: 
      /* empty */
    | decl_or_stmt_list
    ;

decl_or_stmt_list: 
      decl_or_stmt
    | decl_or_stmt_list decl_or_stmt
    ;

decl_or_stmt: 
      declaracion_de_variable
    | sentencia
    ;

sentencia: 
      if_stmt
    | while_stmt
    | for_stmt
    | switch_stmt
    | return_stmt
    | T_BREAK T_SEMICOLON
    | T_CONTINUE T_SEMICOLON
    | accion_carrito_stmt T_SEMICOLON
    | expresion_stmt
    | bloque
    ;

expresion_stmt:
      expresion T_SEMICOLON
    | T_SEMICOLON
    ;

/* * REGLA 4: ESTRUCTURAS DE CONTROL
 */
if_stmt: 
      T_IF T_LPAREN expresion T_RPAREN sentencia %prec T_IFX
    | T_IF T_LPAREN expresion T_RPAREN sentencia T_ELSE sentencia
    ;

while_stmt: 
    T_WHILE T_LPAREN expresion T_RPAREN sentencia
    ;

for_stmt: 
    T_FOR T_LPAREN for_init_opt T_SEMICOLON for_cond_opt T_SEMICOLON for_upd_opt T_RPAREN sentencia
    ;

for_init_opt: 
      for_init_decl
    | expresion
    | /* empty */
    ;

for_init_decl:
    tipo variable_list
    ;

for_cond_opt: 
      expresion
    | /* empty */
    ;

for_upd_opt: 
      expresion
    | /* empty */
    ;

switch_stmt: 
    T_SWITCH T_LPAREN expresion T_RPAREN T_LBRACE switch_cases T_RBRACE
    ;

switch_cases:
      case_list_opt
    | case_list_opt default_stmt
    ;

case_list_opt:
      /* empty */
    | case_list_opt case_stmt
    ;

case_stmt: 
    T_CASE literal T_COLON statements
    ;

default_stmt: 
    T_DEFAULT T_COLON statements
    ;

statements:
      /* empty */
    | statements sentencia
    ;

return_stmt: 
      T_RETURN expresion T_SEMICOLON
    | T_RETURN T_SEMICOLON
    ;


/* * REGLA 5: ACCIONES DEL CARRITO
 */
accion_carrito_stmt:
      move
    | stop
    | turnleft
    | turnright
    | delay
    ;

move:       T_MOVE T_LPAREN expresion T_RPAREN
stop:       T_STOP T_LPAREN T_RPAREN
turnleft:   T_TURNLEFT T_LPAREN expresion T_RPAREN
turnright:  T_TURNRIGHT T_LPAREN expresion T_RPAREN
delay:      T_DELAY T_LPAREN expresion T_RPAREN
;

/* * REGLA 6: EXPRESIONES
 */
expresion: 
    asignacion
    ;

asignacion: 
      logica_or
    | lvalue T_ASSIGN asignacion
    ;

logica_or: 
    logica_and
    | logica_or T_OR logica_and
    ;

logica_and: 
    igualdad
    | logica_and T_AND igualdad
    ;

igualdad: 
    comparacion
    | igualdad T_EQ comparacion
    | igualdad T_NEQ comparacion
    ;

comparacion: 
    suma
    | comparacion T_LT suma
    | comparacion T_GT suma
    | comparacion T_LTE suma
    | comparacion T_GTE suma
    ;

suma: 
    producto
    | suma T_PLUS producto
    | suma T_MINUS producto
    ;

producto: 
    unario
    | producto T_TIMES unario
    | producto T_DIV unario
    | producto T_MOD unario
    ;

unario: 
      primario
    | T_NOT unario
    | T_MINUS unario
    | T_INC unario
    | T_DEC unario
    ;

lvalue: 
    T_ID
    | lvalue variable_index
    ;

/* === PRIMARIO (MODIFICADO) === */
primario: 
      lvalue
    | T_ID T_LPAREN argumentos_opt T_RPAREN
    | read_expr                           /* <- MODIFICADO */
    | battery_expr
    | literal
    | T_LPAREN expresion T_RPAREN
    ;

/* === REGLAS DE EXPRESIÓN (CARRITO) (MODIFICADAS) === */
read_expr:    T_READ T_LPAREN sensor_const T_RPAREN /* <- CAMBIADO */
battery_expr: T_BATTERY T_LPAREN T_RPAREN
;

/* NUEVA REGLA DE SENSOR */
sensor_const:
      T_SENSOR_IZQ
    | T_SENSOR_DER
;

argumentos_opt: 
      /* empty */
    | argumentos
    ;

argumentos: 
    expresion
    | argumentos T_COMMA expresion
    ;

/* * REGLA 7: LITERALES Y TIPOS
 */
literal: 
      T_NUMBER
    | T_STRING
    | T_CHAR_LITERAL
    | T_TRUE
    | T_FALSE
    ;

tipo: 
      T_INT
    | T_FLOAT
    | T_BOOL
    | T_CHAR_TYPE
    ;

%%

/* * CÓDIGO C ADICIONAL (Driver)
 */
void yyerror(const char *s) {
    fprintf(stderr, "Error de sintaxis en la línea %d cerca de '%s': %s\n", yylineno, yytext, s);
    exit(1);
}

extern FILE *yyin;
int main(int argc, char **argv) {
    if (argc > 1) {
        FILE *fp = fopen(argv[1], "r");
        if (!fp) {
            perror(argv[1]);
            return 1;
        }
        yyin = fp;
    } else {
        printf("Usando entrada estándar.\n");
        yyin = stdin;
    }
    
    if (yyparse() == 0) {
        printf("Análisis sintáctico completado con éxito: El archivo es válido.\n");
    } else {
        printf("Análisis sintáctico fallido.\n");
    }
    
    if(yyin != stdin) {
        fclose(yyin);
    }
    
    return 0;
}