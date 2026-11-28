#include <stdio.h>

int main(){
    
    char i = 'A';
    char* j = &i;

    float k = 5.5466;
    float* k1 = &k;

    printf("the address of i is %d\n", j);
    printf("the value at address i is %c\n", *(&i)); // *j=*&i

    printf("the address of k is %d\n", k1);
    printf("the value at address k1 is %.2f\n", *(&k));  // *k1 = *&k


    return 0;
}