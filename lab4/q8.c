#include <stdio.h>
#include <time.h>
#include <unistd.h>

int main() {
    if (fork() == 0) {
        time_t t = time(NULL);
        int min = localtime(&t)->tm_min;

        if (min % 2 == 0)
            _exit(1);
        else
            _exit(0);
    }
    return 0;
}
