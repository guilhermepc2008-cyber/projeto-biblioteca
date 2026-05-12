TARGET = KK
CXX = g++
CXXFLAGS = -Wall -std=c++11

# Lista todos os .cpp e cria uma lista de .o correspondente
SRC = $(wildcard *.cpp)
OBJ = $(SRC:.cpp=.o)

# Regra principal: depende dos arquivos .o
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(TARGET)

# Regra para transformar cada .cpp em um .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)