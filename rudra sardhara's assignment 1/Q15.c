#include <stdio.h>
int main(){
    int sub1,sub2,sub3,sub4,sub5,result;
    printf("enter marks in sub1\n");
    scanf("%d",&sub1);
    printf("enter marks in sub2\n");
    scanf("%d",&sub2);
    printf("enter marks in sub3\n");
    scanf("%d",&sub3);
    printf("enter marks in sub4\n");
    scanf("%d",&sub4);
    printf("enter marks in sub5\n");
    scanf("%d",&sub5);
    result=(sub1+sub2+sub3+sub4+sub5)/5;
    
    if(sub1>100||sub2>100||sub3>100||sub4>100||sub5>100||sub1<0||sub2<0||sub3<0||sub4<0||sub5<0)
    printf("enter valid marks");

    else if(result>=81&&result<=100)
    printf("you passed with division A");
    
    else if(result>=61&&result<=80)
    printf("you passed with division B");
    
    else if(result>=41&&result<=60)
    printf("you passed with division C");
    
    else if(result>=33&&result<=40)
    printf("you passed with division D");
    
    else
    printf("you failed");
    
    return 0;
}
