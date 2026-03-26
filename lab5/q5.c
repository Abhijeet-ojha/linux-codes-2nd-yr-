#include <stdio.h>

struct Process {
    int id, at, bt, ct, wt, tat;
};

int main() {
    int n, time = 0, completed = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];
    int done[n];

    for(int i=0;i<n;i++) {
        p[i].id = i+1;
        printf("Enter AT and BT for P%d: ", i+1);
        scanf("%d %d", &p[i].at, &p[i].bt);
        done[i] = 0;
    }

    while(completed < n) {
        int idx = -1, min = 9999;

        for(int i=0;i<n;i++) {
            if(!done[i] && p[i].at <= time && p[i].bt < min) {
                min = p[i].bt;
                idx = i;
            }
        }

        if(idx == -1) {
            time++;
            continue;
        }

        time += p[idx].bt;
        p[idx].ct = time;
        p[idx].tat = p[idx].ct - p[idx].at;
        p[idx].wt = p[idx].tat - p[idx].bt;

        done[idx] = 1;
        completed++;
    }

    printf("\nP\tAT\tBT\tWT\tTAT\n");
    for(int i=0;i<n;i++)
        printf("P%d\t%d\t%d\t%d\t%d\n", p[i].id, p[i].at, p[i].bt, p[i].wt, p[i].tat);

    return 0;
}
