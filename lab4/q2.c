#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Before exec\n");

    execl("./a.out", "a.out", NULL);

    printf("This will not execute\n");
    return 0;
}
