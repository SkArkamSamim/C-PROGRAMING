#include <stdio.h>

int main(){
    int a; int b; int c; int d;
    printf("enter your firts number:\n");
    scanf("%d", &a);

    printf("enter your second number:\n");
    scanf("%d", &b);

    printf("enter your third number:\n");
    scanf("%d", &c);

    printf("enter your fourth number:\n");
    scanf("%d", &d);

    if(a>b && a>c && a>d){
        printf("a is greatest of all");
    }

    if(b>a && b>c && b>d){
        printf("b is greatest of all");
    }

    if(c>a && c>b && c>d){
        printf("c is greatest of all");
    }

    if(d>a && d>b && d>c){
        printf("d is greatest of all");
    }
    return 0;
}