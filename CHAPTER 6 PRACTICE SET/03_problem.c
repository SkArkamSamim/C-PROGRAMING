#include <stdio.h>

void change(int* a);
void change(int* a){
    *a = *a * 10;
}

int main(){
    int x = 10;

    printf("the value of x is %d\n", x);

    change(&x);

    printf("the value of x is %d\n", x);
    return 0;
}