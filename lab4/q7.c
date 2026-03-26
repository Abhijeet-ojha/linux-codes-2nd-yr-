#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int status;
    if (fork() == 0) {
        _exit(5);
    } else {
        wait(&status);
        printf("Exit code: %d\n", status >> 8);
    }
    return 0;
}
