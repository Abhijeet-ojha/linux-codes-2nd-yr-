#include <stdio.h>

struct Task {
    int id, period, execution;
};

int main() {
    int n;
    printf("Enter number of tasks: ");
    scanf("%d", &n);

    struct Task t[n];

    for(int i=0;i<n;i++) {
        t[i].id = i+1;
        printf("Enter execution time and period for T%d: ", i+1);
        scanf("%d %d", &t[i].execution, &t[i].period);
    }

    // Sort by period (smaller = higher priority)
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if(t[i].period > t[j].period) {
                struct Task temp = t[i];
                t[i] = t[j];
                t[j] = temp;
            }

    printf("\nExecution Priority (RMS):\n");
    for(int i=0;i<n;i++)
        printf("T%d ", t[i].id);

    return 0;
}
