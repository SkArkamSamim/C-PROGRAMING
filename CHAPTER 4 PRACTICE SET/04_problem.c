#include <stdio.h>

int main(){
    int i = 1;
    int sum = 0;

    for ( i = 1; i <=10; i++)
    {
        sum+=i;
    }
    printf("the sum of first ten natural number is %d", sum);
    return 0;
}