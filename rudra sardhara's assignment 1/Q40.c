#include <stdio.h>
int main(){
    int n,sum=0;
    printf("Enter numbers(enter a negative number to stop):\n");
    while(1){
        scanf("%d",&n);
         sum+=n;
        if(n<0){
          break;
        }
      
    }
   
    printf("Sum of numbers: %d",sum);
    return 0;
}