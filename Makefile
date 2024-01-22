CC=g++
C_FLAGS= -I include -c -Wall
BUILD_FLAGS= -o main -Wall

all: prog

prog: main.o neural_network.o activations.o
	$(CC) activations.o neural_network.o main.o $(BUILD_FLAGS)
	find . -name "*.o" -type f -delete

main.o: src/main.cpp
	$(CC) $(C_FLAGS) src/main.cpp

neural_network.o: include/neural_network.cpp
	$(CC) $(C_FLAGS) include/neural_network.cpp

activations.o: include/activations.cpp
	$(CC) $(C_FLAGS) include/activations.cpp