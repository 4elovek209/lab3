CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c11
TARGET = lab3
lab3: main.o stack.o input.o
	$(CC) main.o stack.o input.o -o lab3

main.o: main.c stack.h
	$(CC) $(CFLAGS) -c main.c -o main.o
stack.o: stack.c stack.h
	$(CC) $(CFLAGS) -c stack.c -o stack.o
input.o: input.c input.h
	$(CC) $(CFLAGS) -c input.c -o input.o
clean:
	rm -f main.o stack.o lab3 input.o