#include <stdio.h>
int main(){
    float a,b;
    printf("enter value of a\n");
    scanf("%f",&a);
    printf("enter value of b\n");
    scanf("%f",&b);
    a=a*b;
    b=a/b;
    a=a/b;
    printf("value of a=%f",a);
    printf("\nvalue of b=%f",b);
    return 0;
}