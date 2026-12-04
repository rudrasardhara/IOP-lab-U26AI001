#include <stdio.h>
int main(){
    float M,P,C,E;
    printf("enter marks in mathematics\n");
    scanf("%f",&M);
    printf("enter marks in physics\n");
    scanf("%f",&P);
    printf("enter marks in chemistry\n");
    scanf("%f",&C);
    printf("enter marks in entrance examination\n");
    scanf("%f",&E);
    if(M>200||P>200||C>200||E>100||M<0||P<0||C<0||E<0)
    printf("enter valid marks\n");
    else 
    printf("the cutoff marks =\n%f",(M/2)+(P/2)+(C/2)+E);
    return 0;
    
}