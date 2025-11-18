CXX = g++
CXXFLAGS = -std=c++11 -Wall -I./src

SRC_DIR = ./src
UNIT_DIR = ./test/unit
FUNC_DIR = ./test/funcional
BIN_DIR = ./bin

PRODUCT_EXE = $(BIN_DIR)/product
FUNC_EXE = $(BIN_DIR)/tests_funcionais
UNIT_EXE = $(BIN_DIR)/tests_unitarios

# Arquivos do produto
SRC_OBJECTS = \
	$(SRC_DIR)/model.cpp \
	$(SRC_DIR)/flow.cpp \
	$(SRC_DIR)/system.cpp \
	$(SRC_DIR)/main.cpp

# Testes
FUNC_OBJECTS = $(FUNC_DIR)/main.cpp $(FUNC_DIR)/funcional_tests.cpp $(SRC_DIR)/model.cpp $(SRC_DIR)/flow.cpp $(SRC_DIR)/system.cpp
UNIT_OBJECTS = $(UNIT_DIR)/main.cpp $(UNIT_DIR)/unit_tests.cpp $(SRC_DIR)/model.cpp $(SRC_DIR)/flow.cpp $(SRC_DIR)/system.cpp

all: $(PRODUCT_EXE) $(FUNC_EXE) $(UNIT_EXE)

$(PRODUCT_EXE): $(SRC_OBJECTS)
	@$(CXX) $(CXXFLAGS) -o $(PRODUCT_EXE) $(SRC_OBJECTS)

$(FUNC_EXE): $(FUNC_OBJECTS)
	@$(CXX) $(CXXFLAGS) -o $(FUNC_EXE) $(FUNC_OBJECTS)

$(UNIT_EXE): $(UNIT_OBJECTS)
	@$(CXX) $(CXXFLAGS) -o $(UNIT_EXE) $(UNIT_OBJECTS)

clean:
	@rm -f $(BIN_DIR)/*
