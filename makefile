# Makefile for CSE233 Lab 5 - Process Management, Linker and Loader
CC      = gcc
CFLAGS  = -Wall -Wextra

PROGRAMS = process_creation output_program simple_program

.PHONY: all run ldd clean

all: $(PROGRAMS)

# Exercise 1: fork()
process_creation: process_creation.c
	$(CC) $(CFLAGS) process_creation.c -o process_creation

# Exercise 5: compile each file to an object file, then link them together
file1.o: file1.c
	$(CC) $(CFLAGS) -c file1.c -o file1.o

file2.o: file2.c
	$(CC) $(CFLAGS) -c file2.c -o file2.o

output_program: file1.o file2.o
	$(CC) file1.o file2.o -o output_program

# Exercise 6: simple program for the loader / ldd
simple_program: simple_program.c
	$(CC) $(CFLAGS) simple_program.c -o simple_program

# Build and run every program
run: all
	@echo "===== ./process_creation ====="
	./process_creation
	@echo "===== ./output_program ====="
	./output_program
	@echo "===== ./simple_program ====="
	./simple_program

# Show the shared libraries the loader maps in (Exercise 6)
ldd: simple_program
	ldd simple_program

clean:
	rm -f $(PROGRAMS) *.o
