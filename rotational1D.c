#include<stdio.h>
int main(){
    int n,i,temp;
    scanf("%d",&n);
    int first[n];
    for(i=0;i<n;i++){
        scanf("%d",&first[i]);
    }
    printf("\n=================\n");
    for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
    printf("\n=================\n");
    for(i=0;i<n/2;i++){
        temp = first[i];
        first[i] = first[n-i-1];
        first[n-i-1] = temp;
   }
    printf("\n=================\n");
    for(i=0;i<n;i++){
        printf("%d ",first[i]);
    }
    printf("\n=================\n");
    return 0;
}