#include <stdio.h>

int main(){
    int a; int i; int product = 1;
    printf("enter a number:\n");
    scanf("%d", &a);

    for ( i = 1; i <=a; i++)
    {
        product *=i;
    }

    printf("the factorial of the given number is %d\n", product);
    

    return 0;
}