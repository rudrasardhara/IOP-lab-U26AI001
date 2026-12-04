#include <stdio.h>
int main(){
    int a=0,b=1,n,next;
    printf("Enter number of terms to print: ");
    scanf("%d",&n);
    for( int i=0;i<n;i++){
        printf("%d\n",a);
        next=a+b;
        a=b;
        b=next;
    }

    return 0;
}