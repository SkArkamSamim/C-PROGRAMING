#include <stdio.h>

float average(int a, int b, int c);

float average(int a, int b, int c){

    return (a+b+c)/3.0;
}


int main(){
    int a; int b; int c;

    printf("enter the first number:\n");
    scanf("%d", &a);

printf("enter the second number:\n");
    scanf("%d", &b);

    printf("enter the third number:\n");
    scanf("%d", &c);

    printf("the average of these three number is %.2f\n", average(a,b,c));
    return 0;
}