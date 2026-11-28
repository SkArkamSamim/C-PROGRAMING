#include <stdio.h>
#include <stdlib.h>

int main(){
    float n;
    float *ptr;
    ptr = (float*) malloc(n* sizeof(float));

    ptr[0] = 3.4;
    ptr[1] = 5.6;
    ptr[2] = 4.9;
    ptr[3] = 5.54;
    ptr[4] = 7.3;

    printf("%.2f\n", ptr[0]);
    printf("%.2f\n", ptr[1]);
    printf("%.2f\n", ptr[2]);
    printf("%.2f\n", ptr[3]);
    printf("%.2f\n", ptr[4]);


    


    return 0;
}