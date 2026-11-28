#include <stdio.h>

int sum(int, int);  // function prototype

int sum(int x, int y){   // function defination
    printf("the sum is %d\n", x+y); 
    return x+y;
}
int main(){
    
    int a = 93;
    int b = 7;

    sum(a,b);  // can write as (93,7)
    sum(50,20); // function call
    
    return 0;
}