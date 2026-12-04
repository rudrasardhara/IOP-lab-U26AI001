#include <stdio.h>
int main() {
    int n,i,count=0,j;
    printf("enter the size of array\n");
    scanf("%d",&n);
    int A[n];
    printf("enter elements of array\n");
    for(i=0;i<n;i++)
    scanf("%d",&A[i]);
   
    int m;
    printf("number to be checked\n");
    scanf("%d",&m);
    
    for(i=0;i<n;i++){
        if(A[i]==m)
        count++;   
    }
    printf("m occurs %d times\n",count);
    return 0;
}
    
