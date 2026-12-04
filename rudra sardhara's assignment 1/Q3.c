#include <stdio.h>
int main(){
    float basic_salary;
    float allowances;
    float bonus;
    printf("enter basic_salary\n");
    scanf("%f",&basic_salary);
    printf("enter allowances\n");
    scanf("%f",&allowances);
    printf("enter bonus\n");
    scanf("%f",&bonus);
    printf("gross salary is%f",(basic_salary+allowances+bonus));
    return 0;

}