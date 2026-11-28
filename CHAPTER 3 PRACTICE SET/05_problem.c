#include <stdio.h>

int main(){
    char ch = 'Z';
    printf("the value of the character is %d\n", ch);
    // 97,122
    if(ch >=97 && ch<=122){
        printf("this character is lowercase\n");
    }

    else{
        printf("this character is not lowercase\n");
    }
    return 0;
}