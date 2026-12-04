#include <stdio.h>
long long factorial(int num) {
    long long fact=1;
    for (int i=1; i<=num; i++) {
        fact *= i;
    }
    return fact;
}
long long nCr(int n, int r) {
    if (n<r || n<0 || r<0) {
        return 0; 
    }
    long long numerator=factorial(n);
    long long denominator=factorial(r) * factorial(n - r);
    return numerator/denominator;
}
int main() {
    int n, r;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    printf("Enter the value of r: ");
    scanf("%d", &r);
    if (n >= r && n >= 0 && r >= 0) {
        long long result = nCr(n, r);
        printf("nCr (%dC%d) = %lld\n", n, r, result);
    } else {
        printf("Invalid input. Please ensure that n >= r and both are positive (n >= r >= 0).\n");
    }
    return 0;
}