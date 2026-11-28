#include <stdio.h>

int main(){
    int a = 9;
    int b = 2;
    float c = a/b;
    int d = 5.5;

    printf("the value of a/b is %.2f\n", c);  // output is 4 because operation b/w int and int is always float


    printf("the value of d is %d\n", d);// output is 5 because operation b/w float and int is always int
    
    return 0;
}
/* arithmetic operations :

int + int = int
int + float = float
float + float = float
*/