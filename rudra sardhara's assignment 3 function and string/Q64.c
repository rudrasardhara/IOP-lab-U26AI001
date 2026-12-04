#include <stdio.h>
void Fibonacci(int n) {
    if(n<=0) {
        printf("Please provide a positive integer greater than 0.\n");
        return;
    }
    int a=0,b=1,next;
    printf("First %d Fibonacci numbers: ", n);
    for (int i=1; i<=n; ++i) {
        printf("%d ", a);
        next=a+b;
        a=b;
        b=next;
    }
    printf("\n");
}
int main() {
    int x;
    printf("enter how many fibonacci numbers you want to print:\n");
    scanf("%d",&x);
    Fibonacci(x);
    printf("\n");
    
    printf("Test 1\n");
    Fibonacci(5);
    printf("\nTest 2\n");
    Fibonacci(10);
    printf("\nTest 3\n");
    Fibonacci(15);
    return 0;
}