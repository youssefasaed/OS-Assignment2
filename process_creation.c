/*
 * Exercise 1: Process creation using fork()
 *
 * fork() duplicates the calling process. After the call, two processes run
 * the same code: in the child fork() returns 0, in the parent it returns the
 * child's PID (> 0), and on failure it returns -1 (no child is created).
 */
#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("This is the child process. PID: %d\n", getpid());
    } else if (pid > 0) {
        printf("This is the parent process. PID: %d\n", getpid());
    } else {
        printf("Fork failed!\n");
    }

    return 0;
}
