#
# Makefile para Compilador (Lex, Yacc, Semantico)
#

# --- Herramientas ---
CC = gcc
LEX = flex
YACC = bison

# Banderas de Yacc/Bison:
# -d: Genera el archivo de cabecera (y.tab.h)
# -v: Genera un reporte de estados y conflictos (y.output)
YFLAGS = -d -v

# Banderas del Compilador C:
# -Wall: Muestra todos los warnings
# -g: Genera informacion de debug (para gdb)
CFLAGS = -Wall -g

# --- Archivos del Proyecto ---

# Archivos objeto a compilar
OBJS = main.o semantic.o y.tab.o lex.yy.o

# Archivos C generados
GEN_C = lex.yy.c y.tab.c

# Archivos de cabecera generados
GEN_H = y.tab.h

# Nombre del ejecutable final
TARGET = mi_compilador

# --- Reglas de Compilacion ---

# Regla principal (default): compila todo
all: $(TARGET)

# Regla de Enlace:
# Junta todos los archivos .o para crear el ejecutable
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Reglas de Compilacion C:
# Compila cada .c en su .o
main.o: main.c semantic.h y.tab.h
	$(CC) $(CFLAGS) -c main.c

semantic.o: semantic.c semantic.h
	$(CC) $(CFLAGS) -c semantic.c

y.tab.o: y.tab.c y.tab.h semantic.h
	$(CC) $(CFLAGS) -c y.tab.c

# Esta regla es clave:
# Le dice a 'make' que 'lex.yy.o' DEPENDE de 'y.tab.h'.
lex.yy.o: lex.yy.c y.tab.h
	$(CC) $(CFLAGS) -c lex.yy.c

# --- Reglas de Generacion ---

# Genera y.tab.c y y.tab.h desde parser.y
#
# *** CORRECCIÓN CLAVE ***
# Usamos "-o y.tab.c" para forzar el nombre de salida.
# Bison generará automáticamente "y.tab.h" por la bandera -d.
#
y.tab.c y.tab.h: parser.y
	$(YACC) $(YFLAGS) -o y.tab.c parser.y

# Genera lex.yy.c desde lexer.l
# Esta regla ESPERA a que y.tab.h exista antes de correr.
lex.yy.c: lexer.l y.tab.h
	$(LEX) lexer.l

# --- Reglas Utilitarias ---

# Regla para probar el compilador
test: all
	@echo "--- Ejecutando compilador con ejemplos.txt ---"
	./$(TARGET) ejemplos.txt
	@echo "----------------------------------------------"

# Regla de Limpieza:
# Borra TODOS los archivos generados
clean:
	rm -f $(TARGET) $(OBJS) $(GEN_C) $(GEN_H) y.output