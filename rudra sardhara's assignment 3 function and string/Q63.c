#include <stdio.h>
void exchange(int *x,int *y) {
    int temp= *x;
    *x = *y;
    *y = temp;
}
int main() {
    int a, b;
    printf("Enter value for first variable (x): ");
    scanf("%d", &a);
    printf("Enter value for second variable (y): ");
    scanf("%d", &b);
    printf("\nBefore EXCHANGE: x = %d, y = %d\n", a, b);
    exchange(&a, &b);
    printf("After EXCHANGE: x = %d, y = %d\n", a, b);
    return 0;
}