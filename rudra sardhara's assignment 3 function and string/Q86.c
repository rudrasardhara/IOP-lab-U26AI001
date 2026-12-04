#include <stdio.h>
int main() {
    char str[100], oldChar, newChar;
    printf("Enter a string: ");
    gets(str);
    printf("Enter character to replace: ");
    scanf("%c", &oldChar);
    getchar(); 
    printf("Enter new character: ");
    scanf("%c", &newChar);
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == oldChar) {
            str[i] = newChar;
        }
    }
    printf("Modified string: %s\n", str);
    return 0;
}