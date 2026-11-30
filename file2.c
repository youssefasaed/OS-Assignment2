/*
 * Exercise 5 (part 2): declares hello() and calls it from main().
 * Only the prototype is here, so file2.o contains an unresolved reference
 * to hello. The linker resolves it using the definition in file1.o.
 */
void hello();

int main() {
    hello();
    return 0;
}
