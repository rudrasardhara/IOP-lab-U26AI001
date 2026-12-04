#include <stdio.h>
int main(){
    int sec,hr,min,s;
    printf("enter time in seconds\n");
    scanf("%d",&sec);
    hr=sec/3600;
    min=(sec-hr*3600)/60;
    s=(sec-hr*3600-min*60);
    printf("\nthe time is=%d:%d:%d",hr,min,s);
  
    return 0;

}
