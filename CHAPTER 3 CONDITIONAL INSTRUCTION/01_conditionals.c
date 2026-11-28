#include <stdio.h>

int main(){
    int age;
    printf("enter your age\n");
    scanf("%d", &age);
    if(age>18){
        printf("you can drive\n");


    }
    if(age<18){
        printf("you cannot drive");
    }
    
    return 0;
}