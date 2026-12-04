#include <stdio.h>
int main(){
    int n,i,firstVal,secondVal;
    scanf("%d",&n);
    int A[n];
    for(i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    for(i=0;i<n/2;i++){
        firstVal=A[i];
        secondVal=A[n-i-1];
        A[i]=secondVal;
        A[n-i-1]= firstVal;
    }
    printf("reversed array\n");
    for(i=0;i<n;i++){
        printf("%d\n",A[i]);
    }
    return 0;
}