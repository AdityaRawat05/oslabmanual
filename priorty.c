#include<stdio.h>
struct process{
    int pid;
    int at;
    int bt;
    int priority;
    int wt;
    int tat;
    int ct;
    int obt;
};
int main(){
int n;
printf("Enter number of processes: ");
int completed=0,time=0;
scanf("%d",&n);
struct process p[n];
for(int i=0;i<n;i++){
    printf("Enter process id, arrival time, burst time and priority of process %d: ",i+1);
    scanf("%d %d %d %d",&p[i].pid,&p[i].at,&p[i].bt,&p[i].priority);
    p[i].pid=i+1;
    p[i].obt=p[i].bt;
}
while(completed!=n){
    int idx=-1,minprio=1e9;
    for(int i=0;i<n;i++){
        if(p[i].at<=time && p[i].bt>0 &&p[i].priority<minprio){
            minprio=p[i].priority;
            idx=i;
            
        }
    }
    if(idx!=-1){
        p[idx].bt--;
        time++;
        if(p[idx].bt==0){
            p[idx].ct=time;
            p[idx].tat=p[idx].ct-p[idx].at;
            p[idx].wt=p[idx].tat-p[idx].obt;
            completed++;
        }
    }
    else{
        time++;
    }
}
for(int i=0;i<n;i++){
    printf("Process %d: CT=%d, TAT=%d, WT=%d\n",p[i].pid,p[i].ct,p[i].tat,p[i].wt);
}
return 0;
}