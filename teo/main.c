/* * * ARCHIVO: main.c
 * Punto de entrada principal.
 * Llama al parser y luego al analizador semantico.
 */
#include <stdio.h>
#include "semantic.h" // Incluye todo lo necesario

/* Prototipos de Bison/Flex */
extern int yyparse(void);
extern FILE *yyin;

/* Prototipo de parser.y */
ASTNode* get_ast_root(void);

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Uso: %s <archivo_entrada>\n", argv[0]);
        return 1;
    }

    FILE *file = fopen(argv[1], "r");
    if (!file) {
        perror("Error al abrir el archivo");
        return 1;
    }
    
    yyin = file; // Apuntar el lexer al archivo

    /* 1. Iniciar el Analisis Sintactico (Parsing) */
    printf("Iniciando Analisis Sintactico (Parsing)...\n");
    if (yyparse() != 0) {
        // yyerror() ya habra impreso el error
        fprintf(stderr, "Compilacion fallida debido a error de sintaxis.\n");
        return 1;
    }
    printf("Analisis Sintactico exitoso.\n\n");
    
    /* 2. Obtener el AST del parser */
    ASTNode *ast_root = get_ast_root();
    if (ast_root == NULL) {
        fprintf(stderr, "Error: El parser no genero un AST.\n");
        return 1;
    }

    /* 3. Iniciar el Analisis Semantico */
    semantic_check(ast_root); // Pasar el arbol al analizador

    fclose(file);
    return 0;
}