#include <stdio.h>
int oddeven(int x){
    if(x%2==0)
    return 1;
    else
    return 0;
}
int main() {
    int n;
    scanf("%d",&n);
    if(oddeven(n)==1)
    printf("the number is an even number");
    else
    printf("the number is an odd number");
    return 0;
}