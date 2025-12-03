#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int alloc[10][10],max[10][10],need[10][10],avail[10];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter allocation for process %d and resource %d: ",i,j);
            scanf("%d",&alloc[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter max for process %d and resource %d: ",i,j);
            scanf("%d",&max[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }
    for(int i=0;i<m;i++){
        printf("Enter available for resource %d: ",i);
        scanf("%d",&avail[i]);
    }
    int finish[10]={0},safe[10],ind=0;
    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            if(!finish[i]){
                int flag=1;
                for(int j=0;j<m;j++){
                    if(need[i][j]>avail[j]){
                        flag=0;
                        break;
                    }
                }
                if(flag){
                    for(int j=0;j<m;j++){
                        avail[j]+=alloc[i][j];
                    }
                    safe[ind++]=i;
                    finish[i]=1;
                }
            }
        }
    }
    int flag=1;
    for(int i=0;i<n;i++){
        if(!finish[i]){
            flag=0;
            break;
        }
    }
    if(flag){
        printf("Safe sequence is: ");
        for(int i=0;i<n;i++){
            printf("%d",safe[i]);
            if(i!=n-1) printf(" -> ");

        }
    }
    else{
        printf("The system is not in safe state");
    }
    return 0;
}