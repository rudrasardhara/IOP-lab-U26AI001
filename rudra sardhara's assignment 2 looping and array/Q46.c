#include <stdio.h>
int main(){
    int i=0,n,max1,max2;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int A[n];
    for(i=0;i<n;i++)
    scanf("%d",&A[i]);
    max1=A[0];
    max2=A[0];
    for(i=0;i<n;i++){
        if(A[i]>A[0])
        max1=A[i];
    }
    for(i=0;i<n;i++){
        if(A[i]>max2 && A[i]<max1)
        max2=A[i];
    }
    printf("max1 is %d",max1);
    printf("\nmax2 is %d",max2);

    return 0;
}