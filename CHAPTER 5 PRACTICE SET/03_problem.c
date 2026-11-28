#include <stdio.h>

float foa(float); float m;

float foa(float m){

    return (m*9.8);
}


int main(){

    printf("enter the mass of the body:\n");
    scanf("%f", &m);

    printf("force of attracttion on this body of mass m exerted by earth is %.2f", foa(m));


    


    return 0;
}