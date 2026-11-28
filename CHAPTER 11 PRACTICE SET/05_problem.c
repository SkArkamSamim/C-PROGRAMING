#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 10;
    int *ptr;
    int i;
    ptr = (int*) calloc(n, sizeof(int));


    for (int i = 0; i < n; i++)
    {
        ptr[i] = 7*(i+1);
    }
    


    for (int i = 0; i < n; i++)
    {
        printf("The arrays are %d\n", ptr[i]);
    }

    n = 15;
    ptr = (int*) realloc(ptr, 10*sizeof(int));

        for (int i = 0; i < n; i++)
    {
        ptr[i] = 7*(i+1);
    }

    printf("The arrays are\n");
    


    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    

    return 0;
}