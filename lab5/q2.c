#include <stdio.h>

int main() {
    int bt[4] = {60,30,40,10};
    int rt[4];

    for(int i=0;i<4;i++) rt[i]=bt[i];

    int q1=10, q2=20;

    printf("MLFQ Execution:\n");

    // Q1
    for(int i=0;i<4;i++) {
        if(rt[i]>0) {
            if(rt[i]>q1) {
                printf("P%d -> Q1\n", i+1);
                rt[i]-=q1;
            } else {
                printf("P%d finished in Q1\n", i+1);
                rt[i]=0;
            }
        }
    }

    // Q2
    for(int i=0;i<4;i++) {
        if(rt[i]>0) {
            if(rt[i]>q2) {
                printf("P%d -> Q2\n", i+1);
                rt[i]-=q2;
            } else {
                printf("P%d finished in Q2\n", i+1);
                rt[i]=0;
            }
        }
    }

    // Q3
    for(int i=0;i<4;i++) {
        if(rt[i]>0) {
            printf("P%d finished in Q3\n", i+1);
        }
    }

    return 0;
}
