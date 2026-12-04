#include <stdio.h>
void stringReverse(char str[]) {
    int length = 0;
    int start = 0;
    char temp;
    while (str[length] != '\0') {
        length++;
    }
    int end = length - 1;
    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
int main() {
    char str[100];
    printf("Enter a string to reverse: ");
    scanf(" %[^\n]", str);
    stringReverse(str);
    printf("Reversed string: %s\n", str);
    return 0;
}