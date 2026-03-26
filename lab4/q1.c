#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed\n");
    } 
    else if (pid == 0) {
        // Child
        printf("Child Process\n");
        printf("PID: %d, PPID: %d\n", getpid(), getppid());
    } 
    else {
        // Parent
        wait(NULL); // wait for child
        printf("Parent Process\n");
        printf("PID: %d, PPID: %d\n", getpid(), getppid());
    }
    return 0;
}

