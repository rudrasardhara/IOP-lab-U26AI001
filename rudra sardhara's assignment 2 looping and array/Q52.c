#include <stdio.h>
int main(){
    int i,j,min,max;
    int A[3][3];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&A[i][j]);
        }
    }
    min=A[0][0];
    max=A[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(A[i][j]<min){
                min=A[i][j];
            }
            if(A[i][j]>max){
                max=A[i][j];
            }
        }
    }
    printf("Minimum element: %d\n",min);
    printf("Maximum element: %d\n",max);
    return 0;
}