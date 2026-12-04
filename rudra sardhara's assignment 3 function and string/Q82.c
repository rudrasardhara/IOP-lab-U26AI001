#include <stdio.h>
int main() {
    char str[1000];
    int lower = 0, upper = 0, digits = 0, special = 0;
    int i = 0;
    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            i++;
            continue;
        }
        if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else {
            special++; 
        }
        i++;
    }
    printf("Uppercase letters : %d\n", upper);
    printf("Lowercase letters : %d\n", lower);
    printf("Digits            : %d\n", digits);
    printf("Special symbols   : %d\n", special);
    return 0;
}