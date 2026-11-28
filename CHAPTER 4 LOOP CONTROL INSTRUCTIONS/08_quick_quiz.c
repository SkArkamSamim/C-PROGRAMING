#include <stdio.h>

int main(){
    int a; int i =0;
    printf("enter a natural number:\n");
    scanf("%d", &a);

    for(int i = 1; i<=a; i++)
    {
        printf("%d\n", i);
    }
    
    return 0;
}