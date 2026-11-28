#include <stdio.h>

int returning_5(int* ptr);
int returning_5(int* ptr){
    printf("the address at ptr is %d\n", ptr);
    printf("the value at ptr is %d\n", *ptr);
    return 5;
}


int main(){
    int i = 5;
    int* ptr = &i;

    printf("the adrress of i is %d\n", &i);
    returning_5(ptr);
    return 0;
}