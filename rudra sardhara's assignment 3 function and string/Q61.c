#include <stdio.h>
int isPalindrome(int n) {
    int originalNumber=n;
    int reversed=0;
    int remainder;
    while (n!=0) {
        remainder = n%10;
        reversed=reversed*10 + remainder;
        n/=10;
    }
    if (originalNumber==reversed) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (isPalindrome(num)) {
        printf("%d is a palindrome\n",num);
    } else {
        printf("%d is not a palindrome\n",num);
    }
    return 0;
}