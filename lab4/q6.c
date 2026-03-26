#include <stdio.h>
#include <unistd.h>

int main() {
    if (fork() == 0) {
        sleep(5);
        printf("Child PID: %d, New PPID: %d\n", getpid(), getppid());
    } else {
        printf("Parent exiting\n");
    }
    return 0;
}
