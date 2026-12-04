#include <stdio.h>
int findStringLength(char str[]) {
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
    char text[500];
    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);
    int length = findStringLength(text);
    printf("The length of the given string is: %d\n", length);
    return 0;
}