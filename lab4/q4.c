#include <stdio.h>
#include <pthread.h>

int arr[5] = {5, 2, 4, 1, 3};

void* bubble(void* arg) {
    for(int i=0;i<5;i++)
        for(int j=0;j<4-i;j++)
            if(arr[j] > arr[j+1]) {
                int t = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = t;
            }
    pthread_exit(NULL);
}

int main() {
    pthread_t t1;
    pthread_create(&t1, NULL, bubble, NULL);

    pthread_join(t1, NULL);

    printf("Sorted array:\n");
    for(int i=0;i<5;i++)
        printf("%d ", arr[i]);

    return 0;
}
