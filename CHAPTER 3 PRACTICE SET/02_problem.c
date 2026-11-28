#include <stdio.h>

int main(){
    int mark1; int mark2; int mark3; 
    printf("enter your mark1:\n");
    scanf("%d", &mark1);

    printf("enter your mark2:\n");
    scanf("%d", &mark2);

    printf("enter your mark 3:\n");
    scanf("%d", &mark3);

    if(mark1<=33 || mark2 <=33 || mark3 <=33){
        printf("you are failed due to less marks in individual subjects");
    }

        else if((mark1 + mark2 + mark3/3<40)){
            printf("you are fail due to less percentage");
        }

        else{
            printf("you are passed");


    }

    return 0;
}