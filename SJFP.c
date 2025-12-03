#include<stdio.h>
#include<stdlib.h>
typedef struct{
int pid;
int at;
int bt;
int ct;
int rt;
int tat;
int wt;
int completed;
}Process;
int main(){
int n;
printf("enter the number of process ");
scanf("%d",&n);
Process p[n];
for(int i=0;i<n;i++){
    printf("Enter the arrival time and burst time of p[%d]",i+1);
    scanf("%d %d",&p[i].at,&p[i].bt);
    p[i].pid=i+1;
    p[i].rt=p[i].bt;
    p[i].completed=0;
}
int complete=0,current=0,mt=0,idx;
while(complete<n){
    mt=100000;
    idx=-1;
    for(int i=0;i<n;i++){
        if(p[i].at<=current && p[i].completed==0 && p[i].rt<mt&& p[i].rt>0){
            mt=p[i].rt;
            idx=i;
        }
    }
    if(idx!=-1){
        p[idx].rt--;
        current++;
        if(p[idx].rt==0){
            p[idx].ct=current;
            p[idx].tat=p[idx].ct-p[idx].at;
            p[idx].wt=p[idx].tat - p[idx].bt;
            p[idx].completed=1;
            complete++;
        }
    }
    else current++;
    }
     printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", p[i].pid, p[i].at, p[i].bt, p[i].ct, p[i].tat, p[i].wt);
    }
}
