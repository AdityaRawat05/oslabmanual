#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter number n: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter page %d: ",i+1);
        scanf("%d",&arr[i]);
    }

}