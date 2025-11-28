#include "semantic.h"

/* Prototipos (para Bison) */
int yylex(void);
void yyerror(const char *s);
extern int yylineno; // De Flex

/* Variable global para la raiz del AST */
ASTNode *root = NULL;

/* --- PROTOTIPOS DE AYUDA (SOLUCIONA ERRORES C) --- */
/* Declarar las funciones de ayuda de C para que Bison/C las conozca */
ASTNode* create_node(NodeType type);
ASTNode* create_op_node(int op, ASTNode *left, ASTNode *right);
ASTNode* create_un_op_node(int op, ASTNode *operand);
ASTNode* create_id_node(char *name);
ASTNode* create_int_node(int value);
ASTNode* create_bool_node(int value);
ASTNode* create_float_node(float value);
ASTNode* create_string_node(char *value);
ASTNode* create_char_node(char value);
ASTNode* get_ast_root(void);
/* --- FIN DE PROTOTIPOS DE AYUDA --- */

%}

/* * -------- UNION DE BISON -------- */
%union {
    int intValue;
    float floatValue;
    char *stringValue;
    int boolValue;
    char charValue;
    struct ASTNode *node; // Puntero a un nodo del AST
}

/* * -------- TOKENS -------- * */
%token T_INT T_FLOAT T_BOOL T_CHAR T_FUNC T_MAIN
%token T_IF T_ELSE T_WHILE T_FOR T_SWITCH T_CASE T_DEFAULT
%token T_RETURN T_BREAK T_CONTINUE
%token T_MOVE T_STOP T_TURNLEFT T_TURNRIGHT T_READ T_BATTERY T_DELAY
%token T_SENSOR_IZQ T_SENSOR_DER
%token T_OR T_AND T_EQ T_NEQ T_LE T_GE T_INC T_DEC
%token <stringValue> T_ID T_LIT_STRING
%token <intValue>     T_LIT_INT
%token <floatValue>   T_LIT_FLOAT
%token <boolValue>    T_LIT_BOOL
%token <charValue>    T_LIT_CHAR

/* * -------- NO-TERMINALES (con tipo) -------- */
%type <node> programa declaracion_list declaracion_main declaracion
%type <node> declaracion_de_funcion declaracion_de_variable tipo
%type <node> variable_list variable assign_opt
%type <node> bloque bloque_body decl_or_stmt_list decl_or_stmt sentencia
%type <node> if_stmt while_stmt for_stmt switch_stmt
%type <node> return_stmt accion_carrito asignacion
%type <node> move_stmt stop_stmt turnleft_stmt turnright_stmt read_stmt
%type <node> battery_stmt delay_stmt sensor_const
%type <node> expresion logica_or logica_and igualdad comparacion
%type <node> suma producto unario primario literal
%type <node> lvalue lvalue_tail variable_index
%type <node> parametros_opt parametros params_tail param param_index_opt
%type <node> variable_indexes_opt
%type <node> argumentos_opt argumentos arg_tail
%type <node> switch_cases case_list case_stmt default_stmt statements /* CORREGIDO R/R */
%type <node> for_init_opt for_cond_opt for_upd_opt
%type <node> primario_tail /* CORREGIDO S/R */


/* * -------- PRECEDENCIA (CORREGIDA) -------- */
%nonassoc T_IFX  /* 'if' sin 'else' */
%nonassoc T_ELSE /* 'else' */

/* Re-introducimos la precedencia de asignacion */
%right '='

/* Simbolo inicial */
%start programa

%%
/* * -------- SECCION DE GRAMATICA (CORREGIDA) -------- */

programa:
    declaracion_list declaracion_main
    {
        $$ = create_node(NODE_PROGRAMA);
        $$->child1 = $1;
        $$->child2 = $2;
        root = $$; 
    }
    ;

declaracion_list:
    /* vacio */ { $$ = NULL; }
    | declaracion declaracion_list
    {
        $1->next = $2; 
        $$ = $1;
    }
    ;

declaracion:
    declaracion_de_funcion  { $$ = $1; }
    | declaracion_de_variable { $$ = $1; }
    ;

declaracion_main:
    tipo T_FUNC T_MAIN '(' parametros_opt ')' bloque
    {
        $$ = create_node(NODE_MAIN_DECLARACION);
        $$->child1 = $1; 
        $$->child2 = $5; /* parametros_opt */
        $$->child3 = $7; /* bloque */
    }
    ;

declaracion_de_funcion:
    tipo T_FUNC T_ID '(' parametros_opt ')' bloque 
    { 
        $$ = create_node(NODE_FUNC_DECLARACION);
        $$->child1 = $1; /* tipo */
        $$->value.stringValue = $3; /* ID */
        $$->child2 = $5; /* parametros_opt */
        $$->child3 = $7; /* bloque */
    }
    ;

/* --- PARAMETROS DE FUNCION --- */
parametros_opt:
    /* vacio */ { $$ = NULL; }
    | parametros  { $$ = $1; }
    ;

parametros:
    param params_tail
    {
        $1->next = $2;
        $$ = $1;
    }
    ;

params_tail:
    /* vacio */ { $$ = NULL; }
    | ',' param params_tail
    {
        $2->next = $3;
        $$ = $2;
    }
    ;

param:
    tipo T_ID param_index_opt
    {
        $$ = create_node(NODE_PARAM);
        $$->child1 = $1; /* tipo */
        $$->value.stringValue = $2; /* ID */
        $$->child2 = $3; /* param_index_opt (para arrays) */
    }
    ;

param_index_opt:
    /* vacio */ { $$ = NULL; }
    | '[' expresion ']' 
    {
        $$ = $2;
    }
    ;

/* --- DECLARACION DE VARIABLES --- */
declaracion_de_variable:
    tipo variable_list ';'
    {
        $$ = create_node(NODE_VAR_DECLARACION);
        $$->value.intValue = $1->value.intValue; /* Guardamos el tipo (TYPE_INT, etc.) */
        $$->child1 = $2; /* variable_list */
    }
    ;

variable_list:
    variable
    {
        $$ = $1;
        $$->next = NULL;
    }
    | variable ',' variable_list
    {
        $1->next = $3;
        $$ = $1;
    }
    ;

variable:
    T_ID variable_indexes_opt assign_opt
    {
        $$ = create_node(NODE_VARIABLE);
        $$->value.stringValue = $1;
        $$->child1 = $2; /* variable_indexes_opt */
        $$->child2 = $3; /* assign_opt */
    }
    ;

variable_indexes_opt:
    /* vacio */ { $$ = NULL; }
    | variable_index variable_indexes_opt
    {
        $1->next = $2;
        $$ = $1;
    }
    ;

variable_index:
    '[' expresion ']' { $$ = $2; } /* Nodo de expresion */
    ;

assign_opt:
    /* vacio */ { $$ = NULL; }
    | '=' expresion { $$ = $2; }
    ;

tipo:
    T_INT   { $$ = create_node(NODE_TIPO); $$->value.intValue = TYPE_INT; }
    | T_FLOAT { $$ = create_node(NODE_TIPO); $$->value.intValue = TYPE_FLOAT; }
    | T_BOOL  { $$ = create_node(NODE_TIPO); $$->value.intValue = TYPE_BOOL; }
    | T_CHAR  { $$ = create_node(NODE_TIPO); $$->value.intValue = TYPE_CHAR; }
    ;
    
/* --- BLOQUES Y SENTENCIAS --- */
bloque:
    '{' bloque_body '}' { $$ = $2; }
    ;

bloque_body:
    decl_or_stmt_list { $$ = $1; }
    ;

decl_or_stmt_list:
    /* vacio */ { $$ = NULL; }
    | decl_or_stmt decl_or_stmt_list
    {
        $1->next = $2;
        $$ = $1;
    }
    ;

decl_or_stmt:
    declaracion { $$ = $1; }
    | sentencia { $$ = $1; }
    ;

sentencia:
    if_stmt     { $$ = $1; }
    | while_stmt  { $$ = $1; }
    | for_stmt    { $$ = $1; }
    | switch_stmt { $$ = $1; } 
    | return_stmt { $$ = $1; }
    | expresion ';' { $$ = $1; }       /* Asignacion O Llamada a funcion */
    | accion_carrito ';' { $$ = $1; }
    | bloque      { $$ = $1; }
    | T_BREAK ';'   { $$ = create_node(NODE_BREAK); }
    | T_CONTINUE ';' { $$ = create_node(NODE_CONTINUE); }
    | ';'           { $$ = NULL; } /* Sentencia vacia */
    ;

/* --- REGLAS DE SENTENCIAS --- */
if_stmt:
    T_IF '(' expresion ')' sentencia T_ELSE sentencia
    {
        $$ = create_node(NODE_IF);
        $$->child1 = $3; /* cond */
        $$->child2 = $5; /* if-body */
        $$->child3 = $7; /* else-body */
    }
    | T_IF '(' expresion ')' sentencia %prec T_IFX
    {
        $$ = create_node(NODE_IF);
        $$->child1 = $3; /* cond */
        $$->child2 = $5; /* if-body */
        $$->child3 = NULL;
    }
    ;

while_stmt:
    T_WHILE '(' expresion ')' sentencia
    {
        $$ = create_node(NODE_WHILE);
        $$->child1 = $3; /* cond */
        $$->child2 = $5; /* body */
    }
    ;

for_stmt: 
    T_FOR '(' for_init_opt ';' for_cond_opt ';' for_upd_opt ')' sentencia 
    { 
        $$ = create_node(NODE_FOR);
        $$->child1 = $3; /* init */
        $$->child2 = $5; /* cond */
        $$->child3 = $7; /* update */
        $$->child4 = $9; /* body */
    }
    ;

for_init_opt:
    /* vacio */ { $$ = NULL; }
    | declaracion_de_variable { $$ = $1; }
    | asignacion { $$ = $1; } 
    ;

for_cond_opt:
    /* vacio */ { $$ = NULL; }
    | expresion { $$ = $1; }
    ;

for_upd_opt:
    /* vacio */ { $$ = NULL; }
    | asignacion { $$ = $1; }
    ;


/* --- REGLAS SWITCH CORREGIDAS (SIN AMBIGÜEDAD R/R) --- */
switch_stmt:
    T_SWITCH '(' expresion ')' '{' switch_cases '}'
    {
        $$ = create_node(NODE_SWITCH);
        $$->child1 = $3; /* expresion */
        $$->child2 = $6; /* switch_cases */
    }
    ;

/* 'switch_cases' ahora maneja las 4 combinaciones sin ambigüedad */
switch_cases:
    /* vacio */ { $$ = NULL; }
    | case_list { $$ = $1; } /* Solo casos */
    | default_stmt { $$ = $1; } /* Solo default */
    | case_list default_stmt /* Casos y luego default */
    {
        /* Anexamos el default al final de la lista de cases */
        ASTNode *curr = $1;
        while (curr->next) curr = curr->next;
        curr->next = $2;
        $$ = $1;
    }
    ;

/* 'case_list' ahora es 1 o más casos (no opcional) */
case_list:
    case_stmt
    {
        $$ = $1;
        $$->next = NULL;
    }
    | case_stmt case_list
    {
        $1->next = $2;
        $$ = $1;
    }
    ;

case_stmt:
    T_CASE literal ':' statements
    {
        $$ = create_node(NODE_CASE);
        $$->child1 = $2; /* literal */
        $$->child2 = $4; /* statements (lista de sentencias) */
    }
    ;

/* Renombrado de 'default_opt' a 'default_stmt' */
default_stmt:
    T_DEFAULT ':' statements
    {
        $$ = create_node(NODE_DEFAULT);
        $$->child1 = $3; /* statements */
    }
    ;

/* 'statements' es una lista de 0 o más sentencias */
statements:
    /* vacio */ { $$ = NULL; }
    | sentencia statements
    {
        $1->next = $2;
        $$ = $1;
    }
    ;
/* --- FIN REGLAS SWITCH --- */


return_stmt: 
    T_RETURN ';' 
    { 
        $$ = create_node(NODE_RETURN);
        $$->child1 = NULL;
    }
    | T_RETURN expresion ';' 
    { 
        $$ = create_node(NODE_RETURN);
        $$->child1 = $2; /* expresion */
    }
    ;

/* --- ACCIONES DEL CARRITO --- */
accion_carrito:
    move_stmt { $$ = $1; }
    | stop_stmt { $$ = $1; }
    | turnleft_stmt { $$ = $1; }
    | turnright_stmt { $$ = $1; }
    | read_stmt { $$ = $1; }
    | battery_stmt { $$ = $1; }
    | delay_stmt { $$ = $1; }
    ;

move_stmt:    T_MOVE '(' expresion ')' { $$ = create_node(NODE_MOVE); $$->child1 = $3; }
stop_stmt:    T_STOP '(' ')' { $$ = create_node(NODE_STOP); }
turnleft_stmt: T_TURNLEFT '(' expresion ')' { $$ = create_node(NODE_TURNLEFT); $$->child1 = $3; }
turnright_stmt: T_TURNRIGHT '(' expresion ')' { $$ = create_node(NODE_TURNRIGHT); $$->child1 = $3; }
read_stmt:    T_READ '(' sensor_const ')' { $$ = create_node(NODE_READ); $$->child1 = $3; }
sensor_const: T_SENSOR_IZQ { $$ = create_node(NODE_SENSOR_CONST); $$->value.intValue = 0; }
            | T_SENSOR_DER { $$ = create_node(NODE_SENSOR_CONST); $$->value.intValue = 1; }
battery_stmt: T_BATTERY '(' ')' { $$ = create_node(NODE_BATTERY); }
delay_stmt:   T_DELAY '(' expresion ')' { $$ = create_node(NODE_DELAY); $$->child1 = $3; }


/* --- REGLAS DE EXPRESION --- */

expresion:
    asignacion { $$ = $1; }
    ;

asignacion:
    logica_or { $$ = $1; }
    | lvalue '=' asignacion
    {
        $$ = create_node(NODE_ASIGNACION);
        $$->child1 = $1;
        $$->child2 = $3;
    }
    ;

logica_or:
    logica_and { $$ = $1; }
    | logica_or T_OR logica_and { $$ = create_op_node(OP_OR, $1, $3); }
    ;

logica_and:
    igualdad { $$ = $1; }
    | logica_and T_AND igualdad { $$ = create_op_node(OP_AND, $1, $3); }
    ;

igualdad:
    comparacion { $$ = $1; }
    | igualdad T_EQ comparacion { $$ = create_op_node(OP_EQ, $1, $3); }
    | igualdad T_NEQ comparacion { $$ = create_op_node(OP_NEQ, $1, $3); }
    ;

comparacion:
    suma { $$ = $1; }
    | comparacion '<' suma  { $$ = create_op_node(OP_LT, $1, $3); }
    | comparacion '>' suma  { $$ = create_op_node(OP_GT, $1, $3); }
    | comparacion T_LE suma { $$ = create_op_node(OP_LE, $1, $3); }
    | comparacion T_GE suma { $$ = create_op_node(OP_GE, $1, $3); }
    ;

suma:
    producto { $$ = $1; }
    | suma '+' producto { $$ = create_op_node('+', $1, $3); }
    | suma '-' producto { $$ = create_op_node('-', $1, $3); }
    ;

producto:
    unario { $$ = $1; }
    | producto '*' unario { $$ = create_op_node('*', $1, $3); }
    | producto '/' unario { $$ = create_op_node('/', $1, $3); }
    | producto '%' unario { $$ = create_op_node('%', $1, $3); }
    ;

unario:
    primario { $$ = $1; }
    | '!' unario { $$ = create_un_op_node('!', $2); }
    | '-' unario { $$ = create_un_op_node('-', $2); }
    | T_INC unario { $$ = create_un_op_node(OP_INC, $2); }
    | T_DEC unario { $$ = create_un_op_node(OP_DEC, $2); }
    ;

/* --- REGLAS 'primario' CORREGIDAS (SIN AMBIGÜEDAD S/R) --- */
/* Sigue la gramática: PRIMARIO -> ID PRIMARIO_TAIL */
primario:
    literal { $$ = $1; }
    | T_ID primario_tail 
    {
        ASTNode *idNode = create_id_node($1);
        if ($2 == NULL) { 
            /* primario_tail fue 'vacio', es un ID simple */
            $$ = idNode;
        } 
        else if ($2->type == NODE_LLAMADA_FUNCION) {
            /* primario_tail fue '(... )', es llamada a función */
            $2->child1 = idNode; /* Asignamos el ID al nodo de llamada */
            $$ = $2;
        } 
        else {
            /* primario_tail fue '[...]', es acceso a array */
            idNode->type = NODE_ARRAY_ACCESO;
            idNode->child1 = $2; /* $2 es la lista de expresiones de indice */
            $$ = idNode;
        }
    }
    | '(' expresion ')' { $$ = $2; }
    ;

/* Sigue la gramática: PRIMARIO_TAIL -> '(' ... | '[' ... | ε */
primario_tail:
    /* vacio */ { $$ = NULL; }
    | '(' argumentos_opt ')'
    {
        $$ = create_node(NODE_LLAMADA_FUNCION);
        $$->child2 = $2; /* argumentos_opt */
        /* child1 (el ID) se asignará en la regla 'primario' */
    }
    | variable_index primario_tail
    {
        $1->next = $2; /* $1 es el nodo de expresion de variable_index */
        $$ = $1;
    }
    ;
/* --- FIN REGLAS 'primario' --- */


/* --- ARGUMENTOS DE LLAMADA A FUNCION --- */
argumentos_opt:
    /* vacio */ { $$ = NULL; }
    | argumentos  { $$ = $1; }
    ;

argumentos:
    expresion arg_tail
    {
        ASTNode* arg_node = create_node(NODE_ARGUMENTO);
        arg_node->child1 = $1; /* expresion */
        arg_node->next = $2;   /* arg_tail */
        $$ = arg_node;
    }
    ;

arg_tail:
    /* vacio */ { $$ = NULL; }
    | ',' expresion arg_tail
    {
        ASTNode* arg_node = create_node(NODE_ARGUMENTO);
        arg_node->child1 = $2; /* expresion */
        arg_node->next = $3;   /* arg_tail */
        $$ = arg_node;
    }
    ;

/* --- LVALUE (para lado izq. de asignación) --- */
lvalue:
    T_ID lvalue_tail
    {
        $$ = create_id_node($1);
        if ($2 != NULL) {
            $$->type = NODE_ARRAY_ACCESO;
            $$->child1 = $2; /* Lista de expresiones de indice */
        }
    }
    ;

lvalue_tail:
    /* vacio */ { $$ = NULL; }
    | variable_index lvalue_tail
    {
        $1->next = $2; /* $1 es el nodo de expresion del 'variable_index' */
        $$ = $1;
    }
    ;

/* --- LITERALES --- */
literal:
    T_LIT_INT    { $$ = create_int_node($1); }
    | T_LIT_FLOAT  { $$ = create_float_node($1); }
    | T_LIT_STRING { $$ = create_string_node($1); }
    | T_LIT_CHAR   { $$ = create_char_node($1); }
    | T_LIT_BOOL   { $$ = create_bool_node($1); }
    ;

%%
/* * -------- SECCION DE CODIGO C (COMPLETA) -------- */

/* Funciones de ayuda para crear nodos */
ASTNode* create_node(NodeType type) {
    ASTNode *node = (ASTNode*) malloc(sizeof(ASTNode));
    if (!node) {
        yyerror("Error: Falta de memoria (malloc falló)");
        exit(1);
    }
    node->type = type;
    node->dataType = TYPE_VOID;
    node->op = 0; /* Inicializar operador */
    node->child1 = node->child2 = node->child3 = node->child4 = NULL;
    node->next = NULL;
    return node;
}

ASTNode* create_op_node(int op, ASTNode *left, ASTNode *right) {
    ASTNode *node = create_node(NODE_BIN_OP);
    node->op = op;
    node->child1 = left;
    node->child2 = right;
    return node;
}

ASTNode* create_un_op_node(int op, ASTNode *operand) {
    ASTNode *node = create_node(NODE_UN_OP);
    node->op = op;
    node->child1 = operand;
    return node;
}

ASTNode* create_id_node(char *name) {
    ASTNode *node = create_node(NODE_IDENTIFICADOR);
    node->value.stringValue = strdup(name); /* Duplicamos el string */
    return node;
}

ASTNode* create_int_node(int value) {
    ASTNode *node = create_node(NODE_LITERAL_INT);
    node->value.intValue = value;
    node->dataType = TYPE_INT; /* Asignar tipo de dato */
    return node;
}

ASTNode* create_bool_node(int value) {
    ASTNode *node = create_node(NODE_LITERAL_BOOL);
    node->value.boolValue = value;
    node->dataType = TYPE_BOOL; /* Asignar tipo de dato */
    return node;
}

ASTNode* create_float_node(float value) {
    ASTNode *node = create_node(NODE_LITERAL_FLOAT);
    node->value.floatValue = value;
    node->dataType = TYPE_FLOAT; /* Asignar tipo de dato */
    return node;
}

ASTNode* create_string_node(char *value) {
    ASTNode *node = create_node(NODE_LITERAL_STRING);
    node->value.stringValue = strdup(value); /* Duplicamos el string */
    node->dataType = TYPE_STRING; 
    return node;
}

ASTNode* create_char_node(char value) {
    ASTNode *node = create_node(NODE_LITERAL_CHAR);
    node->value.charValue = value;
    node->dataType = TYPE_CHAR; /* Asignar tipo de dato */
    return node;
}


/* Funcion de error de Bison */
void yyerror(const char *s) {
    fprintf(stderr, "Error Sintactico (linea %d): %s\n", yylineno, s);
}

/* Funcion para obtener la raiz del AST */
ASTNode* get_ast_root() {
    return root;
}