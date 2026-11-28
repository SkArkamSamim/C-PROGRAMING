#include <stdio.h>

int main(){
    int a;
    printf("enter the number which multiplication table want:\n");
    scanf("%d", &a);
    for ( int i = 1; i <=10; i++)
    {
        printf(" %d X %d= %d\n", a,i, a*i);
    }
    
    return 0;
}