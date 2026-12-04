#include <stdio.h>
int main(){
    float sum=0,fact=1,n,i;
    printf("Enter number: ");
    scanf("%f",&n);
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
        sum+=i/fact;
    }
    printf("%f",sum);
    
    return 0;
}