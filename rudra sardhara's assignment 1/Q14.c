#include <stdio.h>
int main(){
    char a;
    printf("enter letter OR digit OR special symbol\n");
    scanf("%c",&a);
    if(a<='9'&&a>='0')
    printf("entered value is a digit\n");
    else if(a>='a'&&a<='z')
    printf("entered value ia a smallcase letter\n");
    else if(a>='A'&&a<='Z')
    printf("entered value ia a capital letter\n");
    else
    printf("it ia a special symbol\n");
    return 0;
}