/*write a program to calculate simple interest*/


#include <stdio.h>

int main(){
    int p, t, r;

    printf("enter the principal amount\n");

    scanf("%d", &p);

    printf("enter the time in years\n");

    scanf("%d", &t);

    printf("enter the rate of interest\n");

    scanf("%d", &r);

    int SI = (p*t*r)/100;

    printf("the simple interest is %d\n", SI);
    
    return 0;
}