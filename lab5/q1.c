#include <stdio.h>
#include <limits.h>

#define MAX 10

// Structure
struct Process {
    int id, at, bt, rt, ct, wt, tat, priority;
};

// Function prototypes
void fcfs(struct Process p[], int n);
void srtf(struct Process p[], int n);
void roundRobin(struct Process p[], int n, int q);
void priorityNP(struct Process p[], int n);

// ---------------- FCFS ----------------
void fcfs(struct Process p[], int n) {
    int time = 0;
    float avg_wt = 0, avg_tat = 0;

    for (int i = 0; i < n; i++) {
        if (time < p[i].at)
            time = p[i].at;

        p[i].ct = time + p[i].bt;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;

        time = p[i].ct;

        avg_wt += p[i].wt;
        avg_tat += p[i].tat;
    }

    printf("\nFCFS:\n");
    for (int i = 0; i < n; i++)
        printf("P%d WT=%d TAT=%d\n", p[i].id, p[i].wt, p[i].tat);

    printf("Avg WT=%.2f Avg TAT=%.2f\n", avg_wt/n, avg_tat/n);
}

// ---------------- SRTF ----------------
void srtf(struct Process p[], int n) {
    int time = 0, complete = 0;
    float avg_wt = 0, avg_tat = 0;

    for (int i = 0; i < n; i++)
        p[i].rt = p[i].bt;

    while (complete < n) {
        int min = INT_MAX, idx = -1;

        for (int i = 0; i < n; i++) {
            if (p[i].at <= time && p[i].rt > 0 && p[i].rt < min) {
                min = p[i].rt;
                idx = i;
            }
        }

        if (idx == -1) {
            time++;
            continue;
        }

        p[idx].rt--;
        time++;

        if (p[idx].rt == 0) {
            complete++;
            p[idx].ct = time;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;

            avg_wt += p[idx].wt;
            avg_tat += p[idx].tat;
        }
    }

    printf("\nSRTF:\n");
    for (int i = 0; i < n; i++)
        printf("P%d WT=%d TAT=%d\n", p[i].id, p[i].wt, p[i].tat);

    printf("Avg WT=%.2f Avg TAT=%.2f\n", avg_wt/n, avg_tat/n);
}

// ---------------- Round Robin ----------------
void roundRobin(struct Process p[], int n, int q) {
    int time = 0, remain = n;
    float avg_wt = 0, avg_tat = 0;

    for (int i = 0; i < n; i++)
        p[i].rt = p[i].bt;

    while (remain > 0) {
        for (int i = 0; i < n; i++) {
            if (p[i].rt > 0 && p[i].at <= time) {
                if (p[i].rt > q) {
                    time += q;
                    p[i].rt -= q;
                } else {
                    time += p[i].rt;
                    p[i].rt = 0;

                    p[i].ct = time;
                    p[i].tat = p[i].ct - p[i].at;
                    p[i].wt = p[i].tat - p[i].bt;

                    avg_wt += p[i].wt;
                    avg_tat += p[i].tat;
                    remain--;
                }
            }
        }
    }

    printf("\nRound Robin:\n");
    for (int i = 0; i < n; i++)
        printf("P%d WT=%d TAT=%d\n", p[i].id, p[i].wt, p[i].tat);

    printf("Avg WT=%.2f Avg TAT=%.2f\n", avg_wt/n, avg_tat/n);
}

// ---------------- Priority (Non-preemptive) ----------------
void priorityNP(struct Process p[], int n) {
    int time = 0, done[MAX] = {0};
    float avg_wt = 0, avg_tat = 0;

    for (int count = 0; count < n; count++) {
        int idx = -1, best = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (!done[i] && p[i].at <= time && p[i].priority < best) {
                best = p[i].priority;
                idx = i;
            }
        }

        if (idx == -1) {
            time++;
            count--;
            continue;
        }

        time += p[idx].bt;
        p[idx].ct = time;
        p[idx].tat = p[idx].ct - p[idx].at;
        p[idx].wt = p[idx].tat - p[idx].bt;

        done[idx] = 1;

        avg_wt += p[idx].wt;
        avg_tat += p[idx].tat;
    }

    printf("\nPriority (Non-Preemptive):\n");
    for (int i = 0; i < n; i++)
        printf("P%d WT=%d TAT=%d\n", p[i].id, p[i].wt, p[i].tat);

    printf("Avg WT=%.2f Avg TAT=%.2f\n", avg_wt/n, avg_tat/n);
}

// ---------------- MAIN ----------------
int main() {
    int n = 4, choice;

    struct Process p[4] = {
        {1,0,60,0,0,0,0,3},
        {2,3,30,0,0,0,0,2},
        {3,4,40,0,0,0,0,1},
        {4,9,10,0,0,0,0,4}
    };

    printf("\n1.FCFS\n2.SRTF\n3.Round Robin\n4.Priority\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: fcfs(p,n); break;
        case 2: srtf(p,n); break;
        case 3: roundRobin(p,n,10); break;
        case 4: priorityNP(p,n); break;
        default: printf("Invalid choice\n");
    }

    return 0;
}
