#include <stdio.h>
int power(int base, int exp) {
    int result=1;
    for (int i= 0; i<exp; i++) {
        result *= base;
    }
    return result;
}
int isArmstrong(int n) {
    int originalNumber=n;
    int temp=n,sum=0,numDigits=0;
    while (temp!=0) {
        numDigits++;
        temp /= 10;
    }
    temp=originalNumber;
    while (temp!=0) {
        int remainder=temp%10;
        sum+=power(remainder,numDigits);
        temp/=10;
    }
    if (sum==originalNumber) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x);
    if (isArmstrong(x)) {
        printf("%d is an Armstrong number.\n", x);
    } else {
        printf("%d is not an Armstrong number.\n", x);
    }
    return 0;
}