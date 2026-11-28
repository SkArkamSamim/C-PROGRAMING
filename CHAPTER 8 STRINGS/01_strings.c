#include <stdio.h>

int main(){
    char st[] = {'a', 'b', 'c', '\0'};  // can write as "abc";

    for (int i = 0; i < 3; i++)
    {
        printf("first character is %c\n", st[i]);
    }
    

    
    return 0;
}