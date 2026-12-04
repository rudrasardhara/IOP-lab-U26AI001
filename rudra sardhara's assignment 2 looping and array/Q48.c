#include <stdio.h>
int main(){
    int A1[10],A2[10],i,temp[10];
    for(i=0;i<10;i++)
    scanf("%d",&A1[i]);
    for(i=0;i<10;i++)
    scanf("%d",&A2[i]);
    
    for(i=0;i<10;i++)
    temp[i]=A1[i];
    
    for(i=0;i<10;i++)
    A1[i]=A2[i];
    
    for(i=0;i<10;i++)
    A2[i]=temp[i];

    for(i=0;i<10;i++)
    printf("%d ",A1[i]);
    printf("\n ");
    for(i=0;i<10;i++)
    printf("%d ",A2[i]);
    return 0;
}