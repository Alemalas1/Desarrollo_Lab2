# ==========================================
# 1. SECCIÓN DE DEFINICIONES
# ==========================================
SRC_DIR = ./src
INC_DIR = ./inc
BUILD_DIR = ./build
OBJ_DIR = $(BUILD_DIR)/obj
BIN_DIR = $(BUILD_DIR)/bin
DOC_DIR = ./doc

SRC_FILES = $(wildcard $(SRC_DIR)/*.c)
OBJ_FILES = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRC_FILES))

# ==========================================
# 2. REGLAS PRINCIPALES
# ==========================================
all: $(OBJ_DIR) $(BIN_DIR) $(OBJ_FILES)
	gcc -o $(BIN_DIR)/a.out $(OBJ_FILES)
	@echo "Programa compilado en: $(BIN_DIR)/a.out"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	gcc -c $< -o $@ -I $(INC_DIR)

# --- NUEVA REGLA PARA DOXYGEN ---
doc:
	doxygen Doxyfile
	@echo "Documentación generada en la carpeta $(DOC_DIR)"
# --------------------------------

# ==========================================
# 3. REGLAS DE UTILIDAD (Carpetas y Limpieza)
# ==========================================
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

clean:
	rm -rf $(BUILD_DIR) $(DOC_DIR)
	@echo "Carpetas build y doc eliminadas."

.PHONY: all clean doc
