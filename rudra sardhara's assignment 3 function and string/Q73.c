#include <stdio.h>
int stringLength(char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        if (str[length] == '\n') {
            break;
        }
        length++;
    }
    return length;
}
int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    int len = stringLength(str);
    printf("The length of the string is: %d\n", len);
    return 0;
}