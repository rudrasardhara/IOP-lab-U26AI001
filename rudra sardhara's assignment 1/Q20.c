#include <stdio.h>
int main() {
    char operation;
    int a,b;
    printf("enter operation to be performed(+,-,*,/):");
    scanf("%c",&operation);
    printf("enter numbers a and b:\n");
    scanf("%d%d",&a,&b);
    switch(operation){
       
        case'+':
        printf("%d+%d=%d",a,b,a+b);
        break;
        
        case'-':
        printf("%d-%d=%d",a,b,a-b);
        break;
        
        case'*':
        printf("%d*%d=%d",a,b,a*b);
        break;
       
        case'/':
        if(b!=0)
        printf("%d/%d=%d",a,b,a/b);
        else
        printf("division by 0 is not defined");
        break;
        
        default:
        printf("invalid operator");
        break;
        
}

    return 0;
}