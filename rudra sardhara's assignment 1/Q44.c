#include <stdio.h>
int main(){
    float unit, total_price;
    printf("Enter unit : ");
    scanf("%f", &unit);
    if(unit<=200&& unit>=0){
        total_price = unit * 0.5;
    }
    else if(unit>=210&&unit<=400){
        total_price = 100+ unit*0.65;
    }
    else if(unit>=401&&unit<=600){
        total_price = 230+ unit*0.80;
    }
    else if(unit>600){
        total_price = 125+425;
    }
    
    printf("The total price is: %.2f\n", total_price);
    return 0;
}