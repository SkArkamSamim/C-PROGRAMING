#include <stdio.h>

int main(){
    int i = 2;
    int* ptr1 = &i;
    int** ptr2 = &ptr1;

    printf("the address of i is %d\n", &i);
    printf("the value of i is %d\n", *ptr1);
    printf("the value at address ptr2 is %d\n", **ptr2);
    printf("the value of i is %d\n", *&i);
    printf("the value of i is %d\n", **&ptr1);
    return 0;
}