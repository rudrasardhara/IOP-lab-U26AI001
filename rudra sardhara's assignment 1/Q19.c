#include <stdio.h>
int main() {
    char a;
    printf("Enter a character\n");
    scanf("%c", &a);
    a>='a' && a<='z'?printf("Smallcase character"):printf("Not a smallcase character");
    return 0;
}