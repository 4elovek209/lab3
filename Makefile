CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c11
TARGET = lab3
lab3: main.o stack.o input.o sorting.o file_stack.o benchmark.o
	$(CC) main.o stack.o input.o sorting.o file_stack.o benchmark.o -o lab3 


main.o: main.c stack.h
	$(CC) $(CFLAGS) -c main.c -o main.o
stack.o: stack.c stack.h
	$(CC) $(CFLAGS) -c stack.c -o stack.o
input.o: input.c input.h
	$(CC) $(CFLAGS) -c input.c -o input.o
sorting.o: sorting.c sorting.h
	$(CC) $(CFLAGS) -c sorting.c -o sorting.o
file_stack.o: file_stack.c file_stack.h stack.h
	$(CC) $(CFLAGS) -c file_stack.c -o file_stack.o
benchmark.o: benchmark.c benchmark.h file_stack.h sorting.h stack.h
	$(CC) $(CFLAGS) -c benchmark.c -o benchmark.o
clean:
	rm -f main.o stack.o lab3 input.o sorting.o file_stack.o benchmark.o