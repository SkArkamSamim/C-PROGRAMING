#include <stdio.h>

int main(){
    int a;
    int b;

    
    printf("enter the value of a\n");
    scanf("%d", &a);

    printf("enter the value of b\n");
    scanf("%d", &b);

 

    printf("the remainder when a is divided by b is: %d", a%b);  // modulus operator is used to get the remainder

    return 0;
}