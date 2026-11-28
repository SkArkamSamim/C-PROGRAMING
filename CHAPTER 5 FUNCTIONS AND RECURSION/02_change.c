#include <stdio.h>

int change(int a);

int change(int a){
    a = 77; // misnomer(do not change the value)
    return 0;
}
int main(){
    
    int b = 7;
    change(b);  // the value of is remain 7

    printf("b is %d\n", b);
    
    return 0;
}