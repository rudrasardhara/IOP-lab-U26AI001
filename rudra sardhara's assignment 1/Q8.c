#include <stdio.h>
int main()
{   //31558150 seconds//
    float seconds;
    printf("enter time in seconds\n");
    scanf("%f",&seconds);
    printf("\nthe number of minutes are\n");
    printf("%f",seconds/60);
    printf("\nthe number of hours are\n");
    printf("%f",seconds/3600);
    printf("\nthe number of days are\n");
    printf("%f",(seconds)/(24*3600));
    return 0;

}