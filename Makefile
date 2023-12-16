CC=g++
C_FLAGS= -I include -c -Wall
BUILD_FLAGS= -o main

all: prog

prog: main.o neural_network.o
	$(CC) neural_network.o main.o $(BUILD_FLAGS)
	del *.o

main.o: src/main.cpp
	$(CC) $(C_FLAGS) src/main.cpp

neural_network.o: include/neural_network.cpp
	$(CC) $(C_FLAGS) include/neural_network.cpp