#include <stdio.h>
#include <string.h>
int main() {
    char str1[100], str2[100], str3[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    printf("Length of string 1: %lu\n", strlen(str1));
    
    strcpy(str3, str1);
    printf("Copied string 1 into string 3: %s\n", str3);
   
    int cmp = strcmp(str1, str2);
    if(cmp == 0) printf("Strings are equal.\n");
    else printf("Strings are not equal.\n");

    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
  
    return 0;
}