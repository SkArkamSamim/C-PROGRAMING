/*write a program to convert temperature from Celsius to Fahrenheit*/



#include <stdio.h>
int main(){
    int c, F;

    printf("enter the celcius temparature\n");

    scanf("%d", &c);

    F = (c * 9/5) + 32;

    printf("the value in farenheit is %d\n", F);

return 0;
}