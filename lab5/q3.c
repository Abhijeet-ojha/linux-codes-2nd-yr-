#include <stdio.h>

struct Process {
    int id, deadline;
};

int main() {
    struct Process p[3] = {
        {1,50},{2,30},{3,40}
    };

    // sort by deadline
    for(int i=0;i<3;i++)
        for(int j=i+1;j<3;j++)
            if(p[i].deadline > p[j].deadline) {
                struct Process t = p[i];
                p[i] = p[j];
                p[j] = t;
            }

    printf("EDF Order:\n");
    for(int i=0;i<3;i++)
        printf("P%d ", p[i].id);

    return 0;
}
