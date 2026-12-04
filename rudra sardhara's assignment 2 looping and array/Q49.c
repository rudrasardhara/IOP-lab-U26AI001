#include <stdio.h>
int main(){
    //selection sort
    int n,i,j,min,temp;
    scanf("%d",&n);
    int A[n];
    for(i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    for(i=0;i<n-1;i++){
        min=i;
        for(j=i+1;j<n;j++){
            if(A[j]<A[min])
            min=j;
        }

        temp=A[i];
        A[i]=A[min];
        A[min]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",A[i]);
    }
    return 0;
} 