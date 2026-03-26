#include <stdio.h>
#include <unistd.h>

int main() {
    if (fork() == 0) {
        printf("Child exiting\n");
        _exit(0);
    } else {
        sleep(20); // parent sleeps → child becomes zombie
    }
    return 0;
}
