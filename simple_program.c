/*
 * Exercise 6: a simple program used to inspect what the loader does.
 * It calls printf(), which lives in the shared C library (libc.so.6).
 * Running `ldd simple_program` lists the shared libraries the dynamic
 * loader maps into memory when the program starts.
 */
#include <stdio.h>

int main() {
    printf("This is a simple program.\n");
    return 0;
}
