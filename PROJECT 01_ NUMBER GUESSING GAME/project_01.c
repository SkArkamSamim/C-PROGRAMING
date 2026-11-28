#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main(){

    int no_of_guesses = 0;
    int guessed;

    srand(time(0)); // initialize random number generator

    int randomnumber = (rand() % 100) + 1; // generate random number between 1 and 100 

   // printf("randomnumber: %d\n", randomnumber);
    

    do
    {
        printf("guess your number:\n");
        scanf("%d", &guessed);
        
        if(guessed>randomnumber){
            printf("lower number please!\n");
        }

        else if(guessed<randomnumber){
            printf("higher number please!\n");
        }

        else{
            printf("congrats!\n");
        }
        

        no_of_guesses++;



    } while (guessed != randomnumber);
      
      
        printf("you guessed the number in %d guessess\n", no_of_guesses);

        
    


 return 0;
}

