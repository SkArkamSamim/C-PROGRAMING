#include <stdio.h>

int main(){
    int a; int b;
    printf("enter the value of a\n");
    scanf("%d", &a);

    printf("enter the value of b\n");
    scanf("%d", &b);


    printf("the value of a and b is %d\n", a&&b);  // and operator(only 1,1 is true)
    printf("the value of a and b is %d\n", a||b);  // or operator (only 0,0 is false)
    printf("the value of not(a) and not(b) is %d and %d\n", !a,!b); // not operator(reverse the value of a and b)

    if(a && b){

        printf("both are true\n");
    }

    if(a || b){

        printf("at least one is true\n");
    }

    return 0;
}