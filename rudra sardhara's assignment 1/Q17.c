#include <stdio.h>
int main(){
   int a,b,c,max;
   printf("enter value of a\n");
   scanf("%d",&a);
   printf("enter value of b\n");
   scanf("%d",&b);
   printf("enter value of c\n");
   scanf("%d",&c);
   if(a>b&&a>c)
   max=a;
   else if(b>a&&b>c)
   max=b;
   else 
   max=c;
   printf("number with maximum value is %d",max);
   return 0;

}