#include <stdio.h>
int main(){
    float hr,min,sec;
    printf("enter number of hours\n");
    scanf("%f",&hr);
    printf("enter number of minutes\n");
    scanf("%f",&min);
    printf("enter number of seconds\n");
    scanf("%f",&sec);
    printf("the time in seconds is\n");
    printf("%f",(hr*3600)+(min*60)+sec);
    return 0;
}