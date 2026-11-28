#include <stdio.h>

int main(){
int i = 6;
int* ptr = &i;

printf("the address of i is %d\n", ptr);
printf("the value at address j is %d\n", *ptr);
    return 0;
}