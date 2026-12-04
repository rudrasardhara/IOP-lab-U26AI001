#include <stdio.h>
int main() {
    char operation;
    int a,b;
    printf("enter operation to be performed:\n");
    printf("enter a for addition\nenter s for subtraction\nenter m for multiplication\nenter d for division\n");
    scanf("%c",&operation);
    printf("enter numbers a and b:\n");
    scanf("%d%d",&a,&b);
    switch(operation){
       
        case'a':
        printf("%d+%d=%d",a,b,a+b);
        break;
        
        case's':
        printf("%d-%d=%d",a,b,a-b);
        break;
        
        case'm':
        printf("%d*%d=%d",a,b,a*b);
        break;
       
        case'd':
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
