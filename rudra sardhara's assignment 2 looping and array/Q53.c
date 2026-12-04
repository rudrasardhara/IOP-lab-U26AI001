#include <stdio.h>
int main(){
    int i,j;
    int A[3][3];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&A[i][j]);
        }
    }
    
    printf("Sum of each row:\n");
    for (i=0; i<3; i++) {
        int sum = 0;
        for (j=0; j<3; j++) {
            sum += A[i][j];
        }
        printf("Sum of row %d: %d\n", i + 1, sum);
    }
    return 0;
}