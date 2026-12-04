#include <stdio.h>
int main()
{
    float Sub1,Sub2,Sub3,Sub4,Sub5;
    printf("enter marks scored in Sub1\n");
    scanf("%f",&Sub1);
    printf("enter marks scored in Sub2\n");
    scanf("%f",&Sub2);
    printf("enter marks scored in Sub3\n");
    scanf("%f",&Sub3);
    printf("enter marks scored in Sub4\n");
    scanf("%f",&Sub4);
    printf("enter marks scored in Sub5\n");
    scanf("%f",&Sub5);
    
    if(Sub1>100||Sub2>100||Sub3>100||Sub4>100||Sub5>100||Sub1<0||Sub2<0||Sub3<0||Sub4<0||Sub5<0)
      printf("\nenter marks between 0 to 100");
    else 
        {printf("total marks = %.2f",(Sub1+Sub2+Sub3+Sub4+Sub5));
        printf("\npercentage=%.2f",(Sub1+Sub2+Sub3+Sub4+Sub5)/5);}
    return 0;
}