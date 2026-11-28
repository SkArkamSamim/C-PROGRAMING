#include <stdio.h>

int sum(int*, int*);
int sum(int *a, int *b){
    return (*a + *b);
}

int main(){

    int x = 10, y = 15;

    printf("the sum of x and y is %d\n", sum(&x,&y));

    
    return 0;
}