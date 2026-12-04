#include <stdio.h>
int main(){
    int A[10],A1[10],A2[10],i,j,n;
    for(i=0;i<10;i++)
    scanf("%d",&A1[i]);
    for(i=0;i<10;i++)
    scanf("%d",&A2[i]); 
    for(i=0;i<10;i++)
    A[i]=A1[i]+A2[i];
    for(i=0;i<10;i++)
    printf("%d ",A[i]);
    return 0;
}