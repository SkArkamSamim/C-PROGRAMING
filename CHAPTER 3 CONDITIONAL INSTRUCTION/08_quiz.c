#include <stdio.h>

int main(){
    int weight; int height; int age; char gender;
    
    printf("Enter your weight in kg:\n ");
    scanf("%d", &weight);

    printf("Enter your height in cm:\n ");
    scanf("%d", &height);

    printf("Enter your age in years:\n ");
    scanf("%d", &age);

    printf("enter your gender (M/F):\n ");
    scanf(" %c", &gender);

    if(gender == 'M' || gender == 'm'){
        printf("your BMR is %.2f\n", (10*weight) + (6.25*height) - (5*age) + 5);
    }

   else if(gender == 'F' || gender == 'f'){
        printf("your BMR is %.2f\n", (10*weight) + (6.25*height) - (5*age) - 161);
    }
else{
    printf("Invalid gender input. Please enter 'M' for male or 'F' for female.\n");
}

    return 0;
}