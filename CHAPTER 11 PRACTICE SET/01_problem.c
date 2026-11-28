#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 6;
    int *ptr;
    int i;
    ptr = (int*) malloc(n* sizeof(int));

    ptr[i];

    

    ptr[0] = 45;
    ptr[1] = 32;
    ptr[2] = 54;
    ptr[3] = 65;
    ptr[4] = 87;
    ptr[5] = 67;

    for (int i = 0; i < 6; i++)
    {
        printf("The arrays are %d\n", ptr[i]);
    }
    

    return 0;
}