#include<stdio.h>
typedef struct {
    int pid;       // Process ID
    int at;        // Arrival time
    int bt;        // Burst time
    int ct;        // Completion time
    int tat;       // Turnaround time
    int wt;        // Waiting time
    int remaining; //remaining time
    int completed; // 0 = not done, 1 = done
} Process;
int main(){

int n,done,tq;
printf("enter the number of process ");
scanf("%d",&n);
Process p[n];
for(int i=0;i<n;i++){
    printf("Enter the arrival time and burst time of p[%d]",i+1);
    scanf("%d %d",&p[i].at,&p[i].bt);
    p[i].pid=i+1;
    p[i].completed=0;
}
printf("enter the value of tq: ");
scanf("%d",&tq);
int time=0;
    int completed = 0, current_time = 0;
    float total_tat = 0, total_wt = 0;
   while (completed < n) {
        done = 1;
        for (int i = 0; i < n; i++) {
            if (p[i].remaining > 0 && p[i].at <= time) {
                done = 0;

                if (p[i].remaining > tq) {
                    time += tq;
                    p[i].remaining -= tq;
                } else {
                    time += p[i].remaining;
                    p[i].ct = time;
                    p[i].tat = p[i].ct - p[i].at;
                    p[i].wt = p[i].tat - p[i].bt;
                    p[i].remaining = 0;
                    p[i].completed = 1;
                    completed++;
                    total_tat += p[i].tat;
                    total_wt += p[i].wt;
                }
            }
        }
        if (done)
            time++;
    }
    
    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid, p[i].at, p[i].bt,
               p[i].ct, p[i].tat, p[i].wt);
    }
    return 0;
}
