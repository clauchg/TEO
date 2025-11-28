# Makefile para compilar el analizador lexico con Flex

# Compilador a usar
CC = gcc

# Herramienta Lex
LEX = flex

# Banderas del compilador
# -lfl es necesaria para linkear la libreria de flex
CFLAGS = -Wall

# Nombre del ejecutable
TARGET = analizador

# Archivos fuente de Flex (.l)
LEX_SRC = lexico.l

# Archivos C generados por Flex
LEX_C = lex.yy.c

# Regla principal: compilar todo
all: $(TARGET)

# Regla para crear el ejecutable
$(TARGET): $(LEX_C)
	$(CC) $(LEX_C) -o $(TARGET) $(CFLAGS)

# Regla para generar el archivo .c desde el .l
$(LEX_C): $(LEX_SRC)
	$(LEX) $(LEX_SRC)

# Regla para probar el analizador
test: all
	@echo "--- Ejecutando analizador lexico con ejemplos.txt ---"
	./$(TARGET) ejemplos.txt
	@echo "-----------------------------------------------------"

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET) $(LEX_C)