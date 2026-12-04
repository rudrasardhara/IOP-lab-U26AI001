#include <stdio.h>
int main(){
    int n,a=0,i;
    printf("Enter a positive integer: ");
    scanf("%d",&n);
    if(n<=1){
        printf("The number is neither prime nor composite.\n");
    } 
    else {
       for(i=2;i<=n/2;i++){
            if(n%i==0){
                a=1;
                break;
            }
        }
        if(a==0){
            printf("The number is prime.\n");
        }
        else{
            printf("The number is not prime.\n");
        }
    }
    return 0;
}

