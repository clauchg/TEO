# Makefile para compilar el lexer y parser

# Compilador y herramientas
CC = gcc
CFLAGS = -Wall -Wno-unused-function
LDFLAGS =
FLEX = flex
BISON = bison

# Nombre del ejecutable final
TARGET = compilador

# Archivos fuente C generados por flex/bison
GEN_C = parser.tab.c lex.yy.c
GEN_H = parser.tab.h

# Archivos objeto
OBJS = parser.tab.o lex.yy.o

# Reglas Phony (no son archivos)
.PHONY: all clean test

# Regla por defecto: construir todo
all: $(TARGET)

# Regla para enlazar el ejecutable final
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(LDFLAGS)

# Regla para compilar el parser
parser.tab.o: parser.tab.c $(GEN_H)
	$(CC) $(CFLAGS) -c -o $@ parser.tab.c

# Regla para compilar el lexer
lex.yy.o: lex.yy.c $(GEN_H)
	$(CC) $(CFLAGS) -c -o $@ lex.yy.c

# Regla para generar el parser (archivos .c y .h)
# -d crea el archivo de cabecera (parser.tab.h)
# -v crea un informe de depuración (parser.output)
parser.tab.c $(GEN_H): parser.y
	$(BISON) -d -v parser.y

# Regla para generar el lexer
# Depende del .h del parser para las definiciones de tokens
lex.yy.c: lexer.l $(GEN_H)
	$(FLEX) -o lex.yy.c lexer.l

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET) $(OBJS) $(GEN_C) $(GEN_H) parser.output

# Regla para probar el compilador
test: all
	@echo "--- Probando el parser con ejemplo.txt ---"
	./$(TARGET) ejemplo.txt