#include <stdio.h>
 
int main(){
    int a; int prime = 0; int i = 2;

    while (i <a)
    {
        a%i == 0;
        i++;
        prime = 1;
        break;
    
    }

    if(prime){
        printf("%d is not a prime number\n", a);
    }

    else{
        printf("%d is a prime number\n", a);
    }
    
    return 0;
}

