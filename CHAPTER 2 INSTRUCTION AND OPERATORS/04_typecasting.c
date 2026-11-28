#include <stdio.h>

int main(){
    int n = 45;
    float m = 32.23;

    n = (int) m;

    printf("%d\n", n);  // output is 32 because typecasting float to int will remove the decimal part

    return 0;
}