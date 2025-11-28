#ifndef SEMANTIC_H
#define SEMANTIC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* --- 1. TIPOS DE DATOS --- */
/* Tipos de datos que maneja nuestro lenguaje */
typedef enum {
    TYPE_VOID,
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_BOOL,
    TYPE_CHAR,
    TYPE_STRING /* (Opcional, si manejas strings como tipo) */
} DataType;

/* --- 2. TIPOS DE NODOS Y OPERADORES --- */
/*
 * Define todos los tipos de nodos del AST y los operadores.
 * (Añadidos todos los tipos que faltaban y causaban error)
 */
typedef enum {
    /* Nodos de Estructura */
    NODE_PROGRAMA,
    NODE_VAR_DECLARACION,
    NODE_FUNC_DECLARACION,
    NODE_MAIN_DECLARACION,
    NODE_VARIABLE,
    NODE_PARAM,
    NODE_TIPO,
    NODE_ARGUMENTO,

    /* Nodos de Sentencia */
    NODE_IF,
    NODE_WHILE,
    NODE_FOR,
    NODE_RETURN,
    NODE_BREAK,
    NODE_CONTINUE,
    NODE_SWITCH,
    NODE_CASE,
    NODE_DEFAULT,

    /* Nodos de Expresión */
    NODE_ASIGNACION,
    NODE_BIN_OP,
    NODE_UN_OP,
    NODE_LLAMADA_FUNCION,
    NODE_IDENTIFICADOR,
    NODE_ARRAY_ACCESO, /* Para a[i] */
    
    /* Nodos Literales */
    NODE_LITERAL_INT,
    NODE_LITERAL_FLOAT,
    NODE_LITERAL_BOOL,
    NODE_LITERAL_STRING,
    NODE_LITERAL_CHAR,

    /* Nodos de Acciones del Carrito */
    NODE_MOVE,
    NODE_STOP,
    NODE_TURNLEFT,
    NODE_TURNRIGHT,
    NODE_READ,
    NODE_BATTERY,
    NODE_DELAY,
    NODE_SENSOR_CONST,

    /* Operadores (para el campo 'op' de ASTNode) */
    OP_OR,
    OP_AND,
    OP_EQ,
    OP_NEQ,
    OP_LT, /* < */
    OP_GT, /* > */
    OP_LE, /* <= */
    OP_GE, /* >= */
    OP_INC, /* ++ */
    OP_DEC  /* -- */
    
} NodeType;

/* --- 3. UNION DE VALORES --- */
/* Almacena el valor de un nodo literal o un ID */
typedef union {
    int intValue;
    float floatValue;
    char *stringValue;
    int boolValue;
    char charValue;
} NodeValue;

/* --- 4. ESTRUCTURA DEL NODO AST --- */
/* La estructura principal para cada nodo en el Arbol de Sintaxis Abstracta */
typedef struct ASTNode {
    NodeType type;     /* Tipo de nodo (NODE_IF, NODE_VAR_DECLARACION, etc.) */
    DataType dataType; /* Tipo de dato (TYPE_INT, TYPE_FLOAT, etc.) - para semántica */
    int op;            /* Operador (si es un nodo BIN_OP o UN_OP) */
    NodeValue value;   /* Valor (si es un literal o un ID) */

    /* Hijos del arbol */
    struct ASTNode *child1;
    struct ASTNode *child2;
    struct ASTNode *child3;
    struct ASTNode *child4; /* (Usado para el 'for') */

    /* Puntero para listas (declaraciones, sentencias, argumentos, etc.) */
    struct ASTNode *next;
} ASTNode;

/* --- 5. PROTOTIPOS DE FUNCIONES --- */
/*
 * Prototipos para las funciones de ayuda de 'parser.y'
 * Esto permite que 'main.c' y 'semantic.c' las utilicen.
 */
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

/* Prototipo para el analizador semántico (en semantic.c) */
void semantic_check(ASTNode *root);

/* Prototipo para imprimir el AST (opcional, en semantic.c o main.c) */
void print_ast(ASTNode *node, int level);

#endif // SEMANTIC_H