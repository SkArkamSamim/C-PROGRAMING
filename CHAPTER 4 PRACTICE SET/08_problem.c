#include <stdio.h>

int main(){
    
    int a; int i = 1; int product = 1;

    printf("enter a number:\n");
    scanf("%d", &a);

    while (i<=a)


    {
        product*=i;
        i++;
    }

    printf("the factorial of the given number is %d\n", product);
    
    
    return 0;
}