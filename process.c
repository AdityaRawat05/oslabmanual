#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
typedef struct process{
    int id;
    int arrival_time;
    int burst;
    int completion_time;
    int turn_around;
    int waiting_time;
    int start_time;
}process;
int main(){
    int n;
    printf("ENter the value of n: ");
    scanf("%d",&n);
    process p[n];
    for(int i=0;i<n;i++){
    printf("ENter the value of arrival time and burst time of %d",p[i].id+1);
        scanf("%d %d",&p[i].arrival_time,&p[i].burst);
    }
    for(int i=0;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            if(p[i].arrival_time>p[j].arrival_time) {
                process temp=p[i];
                p[i]=p[j];
                p[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        
    }


}