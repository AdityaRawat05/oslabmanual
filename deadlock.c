#include <stdio.h>
#include <stdbool.h>


struct Process {
    int allocated[10];
    int maxneed[3];
    int need[3];
    bool finished;
};

int main() {
    int p, r;
    struct Process processes[5];
    int available[3];
    int work[3];
    int safeSeq[3];
    int count = 0;

    printf("Enter number of processes: ");
    scanf("%d", &p);
    printf("Enter number of resources: ");
    scanf("%d", &r);

    printf("Enter available resources:");
    for (int i = 0; i < r; i++) {
        scanf("%d", &available[i]);
        work[i] = available[i];
    }

    printf("Enter allocated resources:");
    for (int i = 0; i < p; i++) {
        printf("Process P%d: ", i);
        for (int j = 0; j < r; j++) {
            scanf("%d", &processes[i].allocated[j]);
        }
    }

    printf("Enter maximum need for each process:\n");
    for (int i = 0; i < p; i++) {
        printf("Process P%d: ", i);
        for (int j = 0; j < r; j++) {
            scanf("%d", &processes[i].maxneed[j]);
            processes[i].need[j] = processes[i].maxneed[j] - processes[i].allocated[j];
        }
        processes[i].finished = false;
    }

    while (count < p) {
        bool found = false;
        for (int i = 0; i < p; i++) {
            if (!processes[i].finished) {
                bool canAllocate = true;
                for (int j = 0; j < r; j++) {
                    if (processes[i].need[j] > work[j]) {
                        canAllocate = false;
                        break;
                    }
                }
                if (canAllocate) {
                    for (int j = 0; j < r; j++) {
                        work[j] += processes[i].allocated[j];
                    }
                    safeSeq[count++] = i;
                    processes[i].finished = true;
                    found = true;
                }
            }
        }
        if (!found) {
            printf("Deadlock may occured.");
            return 0;
        }
    }

    printf("Deadlock is not occured.");
    for (int i = 0; i < p; i++) {
        printf("P%d", safeSeq[i]);
    }
    printf("\n");

    return 0;
}
