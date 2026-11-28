#include <stdio.h>

int main(){
    for ( int i = 1; i <= 12; i++)
    {
        if(i==5){
            continue;  // skip this iteration !!!
        }
        printf("i is %d\n", i);
    }

    printf("5 is skippped!");
    
    return 0;
}