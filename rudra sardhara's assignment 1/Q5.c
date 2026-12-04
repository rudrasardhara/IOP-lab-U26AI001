#include <stdio.h>
int main(){
    float a,b,c;
    printf("enter value of a\n");
    scanf("%f",&a);
    printf("enter value of b\n");
    scanf("%f",&b);
    c=a;
    a=b;
    b=c;
    printf("value of a is %f",a);
    printf("\nvalue of b is %f",b);
  return 0; 
}