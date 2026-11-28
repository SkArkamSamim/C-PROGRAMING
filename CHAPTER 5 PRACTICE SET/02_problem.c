#include <stdio.h>


    float c2f(float);

    float c2f(float c){
        return ((9*c)/5) + 32;
    }


int main(){
    float c;
    printf("enter the celcius scale value:\n");
    scanf("%f", &c);

    printf("fahrenheit value is %.2f", c2f(c));


    



    return 0;
}