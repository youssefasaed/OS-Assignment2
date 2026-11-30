/*
 * Exercise 5 (part 1): defines the function hello().
 * This file is compiled into its own object file (file1.o). The linker
 * later connects the call to hello() in file2.o to this definition.
 */
#include <stdio.h>

void hello() {
    printf("Hello from file1!\n");
}
