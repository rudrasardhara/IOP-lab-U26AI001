#include <stdio.h>
void readArray(int arr[], int size) {
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    
}
int findMaximum(int arr[],int size) {
    int max=arr[0]; 
    for (int i=1; i<size; i++) {
        if (arr[i]>max) {
            max=arr[i]; 
        }
    }
    return max;
}
int main() {
    int size;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);
    if (size <= 0) {
        printf("Invalid array size. Please enter a positive integer.\n");
        return 1;
    }
    int arr[size];
    readArray(arr, size);
    int max = findMaximum(arr, size);
    printf("The maximum value in the array is: %d\n", max);
    return 0;
}