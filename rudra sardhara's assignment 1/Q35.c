#include <stdio.h>
int main()
{
    int sum=0,n,N;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
      {
        sum+=n%10;
        n/=10;  
      }
    while(sum>=10){
        N+=(sum%10);
        sum/=10;
        N=N+sum;
    }
   
    printf("Sum of digits: %d",N);
    return 0;
}