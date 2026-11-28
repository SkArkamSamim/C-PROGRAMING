#include <stdio.h>

int main(){
    int income;
    float tax =0;
    printf("enter your income:\n");
    scanf("%d", &income);

    if(income>250000 && income<=500000){
        printf("your tax amount is %f", (income-250000)*0.05);
    }

   else if(income>500000 && income<=1000000){
        printf("your tax amount is %f", ((250000*0.05)+ (income-500000)*0.2));
    }

   else if(income>1000000){
        printf("your tax amount is %f", ((250000*0.05)+ 500000*0.2+ (income-1000000)*0.3));
    }

    else{
        printf("you dont need to pay tax");
    }
    return 0;
}