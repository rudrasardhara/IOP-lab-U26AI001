#include <stdio.h>
int main() {
    char str[200];
    int chars = 0, words = 0;
    int inWord = 0;
    printf("Enter a string: ");
    gets(str);
    for(int i = 0; str[i] != '\0'; i++) {
        chars++;
        if(str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
            inWord = 0;
        } else if(inWord == 0) {
            inWord = 1;
            words++;
        }
    }
    printf("Total characters: %d\n", chars);
    printf("Total words: %d\n", words);
    return 0;
}