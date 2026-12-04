#include <stdio.h>
int main(){
    int i,j;
    int A[3][3];
    printf("Enter elements of the matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&A[i][j]);
        }
    }
   
    printf("Transpose of the matrix:\n");
    for (j=0; j<3; j++) {
        for (i=0; i<3; i++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
    return 0;
}