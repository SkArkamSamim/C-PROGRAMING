#include <stdio.h>

int main(){
    int a=6; int not_prime = 0; int i;

    printf("enter a number:\n");
    scanf("%d", &a);


    for ( i = 2; i <a; i++)
    {
        if(a%i == 0 && a!=2){
         not_prime = 1;
         break;
        }

        if(not_prime){
            printf("%d is not a prime number\n", a);
        }

        else{
            printf("%d is a prime number\n", a);
        }

        
    }
    
    
    return 0;
}