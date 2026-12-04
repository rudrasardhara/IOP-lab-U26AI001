#include <stdio.h>

int main() {
    int num, square, cube;
    int *ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    square = (*ptr) * (*ptr);
    cube = (*ptr) * (*ptr) * (*ptr);

    printf("Square: %d\n", square);
    printf("Cube: %d\n", cube);

    return 0;
}