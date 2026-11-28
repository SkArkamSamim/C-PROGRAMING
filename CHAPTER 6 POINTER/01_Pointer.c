#include <stdio.h>

int main(){
    int i = 72;

    int*j = &i;

    printf("the address of i is %p\n", &i);  // %u for integer value 
    printf("the address of i is %p\n", j);

    printf("the value at address j is %d\n", *(&i));
    return 0;
}