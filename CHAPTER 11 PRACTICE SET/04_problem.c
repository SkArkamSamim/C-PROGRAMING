#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 5;
    int *ptr;
    int i;
    ptr = (int*) calloc(n, sizeof(int));


    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("The arrays are\n");
    


    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    n = 10;
    ptr = (int*) realloc(ptr, 10*sizeof(int));

        for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("The arrays are\n");
    


    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    

    return 0;
}