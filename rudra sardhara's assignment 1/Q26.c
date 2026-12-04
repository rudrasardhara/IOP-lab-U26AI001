#include <stdio.h>
int main(){
    int sum=0,n,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
        sum += i;
    printf("Sum: %d\n", sum);
    return 0;
}