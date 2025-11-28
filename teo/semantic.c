/* * * ARCHIVO: semantic.c
 * Implementacion del Analizador Semantico.
 * - Manejo de Tabla de Simbolos
 * - Recorrido del AST y Chequeo de Tipos
 */
#include "semantic.h"

Symbol *symbol_table_head = NULL;
int current_scope = 0;
extern int yylineno; // De Flex

void semantic_error(const char *message, int line) {
    fprintf(stderr, "Error Semantico (linea %d): %s\n", line, message);
    exit(1);
}

/* --- 1. MANEJO DE TABLA DE SIMBOLOS --- */

void init_symbol_table() {
    symbol_table_head = NULL;
    current_scope = 0;
    // (Opcional: Agregar funciones built-in aqui si las hubiera)
}

void push_scope() {
    current_scope++;
    // printf("[Debug] Entrando a scope %d\n", current_scope);
}

void pop_scope() {
    // printf("[Debug] Saliendo de scope %d\n", current_scope);
    Symbol *current = symbol_table_head;
    Symbol *prev = NULL;

    // Elimina todos los simbolos del scope actual
    while (current != NULL && current->scope_level == current_scope) {
        symbol_table_head = current->next;
        free(current->name);
        free(current);
        current = symbol_table_head;
    }

    // Recorre el resto de la lista
    while (current != NULL) {
        if (current->scope_level == current_scope) {
            // Eliminar este nodo
            prev->next = current->next;
            free(current->name);
            free(current);
            current = prev->next;
        } else {
            prev = current;
            current = current->next;
        }
    }
    current_scope--;
}

// Agrega un simbolo
void add_symbol(char *name, DataType type, int is_array) {
    // Verificar si ya existe en el scope actual
    Symbol *current = symbol_table_head;
    while (current != NULL) {
        if (strcmp(current->name, name) == 0 && current->scope_level == current_scope) {
            char buffer[256];
            sprintf(buffer, "Redeclaracion del simbolo '%s'", name);
            semantic_error(buffer, yylineno);
        }
        current = current->next;
    }

    // Si no existe, agregarlo
    Symbol *new_symbol = (Symbol*) malloc(sizeof(Symbol));
    new_symbol->name = strdup(name);
    new_symbol->type = type;
    new_symbol->scope_level = current_scope;
    new_symbol->is_array = is_array;
    new_symbol->is_function = 0;
    new_symbol->params = NULL;
    new_symbol->next = symbol_table_head;
    symbol_table_head = new_symbol;
    // printf("[Debug] Agregado simbolo: %s, scope: %d\n", name, current_scope);
}

// Busca un simbolo en todos los scopes
Symbol* lookup_symbol(char *name) {
    Symbol *current = symbol_table_head;
    while (current != NULL) {
        if (strcmp(current->name, name) == 0) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}


/* --- 2. CHEQUEO SEMANTICO (RECORRIDO DEL AST) --- */

// Prototipo
DataType check_node(ASTNode *node);

void check_var_declaration(ASTNode *node) {
    // child1 es el TIPO (ya procesado en el parser)
    DataType baseType = (DataType)node->value.intValue;
    
    // child2 es la VARIABLE_LIST
    ASTNode *var_list = node->child1;
    while (var_list != NULL) {
        // var_list es un nodo VARIABLE
        char *var_name = var_list->value.stringValue;
        int is_array = (var_list->child1 != NULL); // child1 es el nodo de indices
        
        add_symbol(var_name, baseType, is_array);

        // Si hay asignacion (child2 es la expresion)
        if (var_list->child2 != NULL) {
            DataType expr_type = check_node(var_list->child2);
            if (expr_type != baseType) {
                semantic_error("Incompatibilidad de tipos en la declaracion", yylineno);
            }
        }
        var_list = var_list->next;
    }
}

DataType check_bin_op(ASTNode *node) {
    DataType left_type = check_node(node->child1);
    DataType right_type = check_node(node->child2);

    // Operadores Logicos (&&, ||)
    if (node->op == 1 || node->op == 2) { // 1:&&, 2:||
        if (left_type != TYPE_BOOL || right_type != TYPE_BOOL) {
            semantic_error("Operadores logicos (&&, ||) requieren operandos bool", yylineno);
        }
        node->dataType = TYPE_BOOL;
        return TYPE_BOOL;
    }

    // Operadores de Comparacion (==, !=, <, >, <=, >=)
    if (node->op >= 3 && node->op <= 8) {
        if (left_type != right_type) {
            semantic_error("Operadores de comparacion requieren tipos iguales", yylineno);
        }
        node->dataType = TYPE_BOOL;
        return TYPE_BOOL;
    }

    // Operadores Aritmeticos (+, -, *, /, %)
    if (left_type != right_type || (left_type != TYPE_INT && left_type != TYPE_FLOAT)) {
        semantic_error("Operadores aritmeticos requieren operandos int o float", yylineno);
    }
    node->dataType = left_type; // El resultado es del mismo tipo
    return left_type;
}

// Funcion principal de recorrido
DataType check_node(ASTNode *node) {
    if (node == NULL) return TYPE_VOID;

    switch (node->type) {
        case NODE_PROGRAMA:
            check_node(node->child1); // declaracion_list
            check_node(node->child2); // declaracion_main
            break;

        case NODE_DECLARACION_LIST:
        case NODE_SENTENCIA_LIST:
            // Recorrer la lista enlazada
            while (node != NULL) {
                check_node(node);
                node = node->next;
            }
            break;

        case NODE_VAR_DECLARACION:
            check_var_declaration(node);
            node->dataType = TYPE_VOID;
            break;
            
        case NODE_BLOQUE:
            push_scope();
            check_node(node->child1); // Lista de sentencias/declaraciones
            pop_scope();
            node->dataType = TYPE_VOID;
            break;

        case NODE_IDENTIFICADOR: {
            Symbol *s = lookup_symbol(node->value.stringValue);
            if (s == NULL) {
                char buffer[256];
                sprintf(buffer, "Uso del simbolo no declarado '%s'", node->value.stringValue);
                semantic_error(buffer, yylineno);
            }
            node->dataType = s->type;
            return s->type;
        }
        
        case NODE_ASIGNACION: {
            // child1 es el LVALUE (un ID o ARRAY_ACCESS)
            DataType lval_type = check_node(node->child1);
            DataType rval_type = check_node(node->child2);

            if (lval_type != rval_type) {
                semantic_error("Incompatibilidad de tipos en la asignacion", yylineno);
            }
            node->dataType = lval_type;
            return lval_type;
        }

        case NODE_LITERAL_INT:
            node->dataType = TYPE_INT;
            return TYPE_INT;
        case NODE_LITERAL_FLOAT:
            node->dataType = TYPE_FLOAT;
            return TYPE_FLOAT;
        case NODE_LITERAL_BOOL:
            node->dataType = TYPE_BOOL;
            return TYPE_BOOL;
        // ... (mas literales) ...

        case NODE_BIN_OP:
            return check_bin_op(node);
            
        case NODE_IF: {
            DataType cond_type = check_node(node->child1);
            if (cond_type != TYPE_BOOL) {
                semantic_error("La condicion del 'if' debe ser de tipo bool", yylineno);
            }
            check_node(node->child2); // Bloque 'then'
            check_node(node->child3); // Bloque 'else' (puede ser NULL)
            node->dataType = TYPE_VOID;
            break;
        }
        
        case NODE_WHILE: {
            DataType cond_type = check_node(node->child1);
            if (cond_type != TYPE_BOOL) {
                semantic_error("La condicion del 'while' debe ser de tipo bool", yylineno);
            }
            check_node(node->child2); // Bloque 'body'
            node->dataType = TYPE_VOID;
            break;
        }

        case NODE_MOVE:
        case NODE_TURNLEFT:
        case NODE_TURNRIGHT:
        case NODE_DELAY: {
            // Estas acciones esperan un argumento (child1)
            DataType arg_type = check_node(node->child1);
            if (arg_type != TYPE_INT) {
                semantic_error("La accion del carrito esperaba un argumento 'int'", yylineno);
            }
            node->dataType = TYPE_VOID;
            break;
        }

        case NODE_STOP:
        case NODE_BATTERY:
             // Sin argumentos
            node->dataType = TYPE_VOID; // BATTERY deberia ser INT, pero es una accion
            break;
        
        case NODE_READ:
            // child1 es SENSOR_CONST
            check_node(node->child1); 
            node->dataType = TYPE_INT; // Read devuelve un int
            return TYPE_INT;

        // ... (Implementar todos los demas tipos de nodo: FOR, SWITCH, FUNC_DECL, etc.) ...
        
        default:
            // Recorrido generico
            check_node(node->child1);
            check_node(node->child2);
            check_node(node->child3);
            check_node(node->child4);
            break;
    }
    return TYPE_VOID;
}


// Punto de entrada principal
void semantic_check(ASTNode *root) {
    if (root == NULL) {
        printf("El arbol AST esta vacio.\n");
        return;
    }
    printf("Iniciando Analisis Semantico...\n");
    init_symbol_table();
    check_node(root);
    printf("Analisis Semantico completado con exito.\n");
    // (Aqui se podria imprimir el arbol o la tabla de simbolos)
}