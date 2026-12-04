#include <stdio.h>
int main(){
    int n, i, search, array[100];
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    printf("Enter the element to be searched: ");
    scanf("%d", &search);
    for (i = 0; i < n; i++) {
        if (array[i] == search) {
            printf("Element found at position %d\n", i + 1);
            break;
        }
    }
    if (i == n) {
        printf("Element not found in the array\n");
    }
    return 0;
}