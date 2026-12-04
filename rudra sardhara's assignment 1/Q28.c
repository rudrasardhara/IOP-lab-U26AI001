#include <stdio.h>
#include <math.h>
int main()
{ 
int n,i=0,r,sum=0,p,q;
scanf("%d",&n);
p=n;
q=n;
while(n!=0){
     i++;
     n/=10;
}

while(q!=0){
    r=q%10;
    sum+=round(pow(r,i));
    q/=10;
}
if(sum==p){
    printf("number is an armstrong");
}
else
printf("number is not an armstrong");
return 0;
}
