#include <stdio.h>
int main(){
    float centigrade;
    printf("enter temperature in centigrade\n");
    scanf("%f",&centigrade);
    printf("temperature in fahrenheit is%f",((1.8)*centigrade)+32);
    return 0;
}