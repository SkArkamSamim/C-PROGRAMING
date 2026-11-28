#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));
    int player, computer = rand()%3;
/*  0 --> Rock
    1 --> Paper
    2 --> Scissor
    */

    printf("Choose 0 for rock, 1 for paper, 2 for scissors \n");
    scanf("%d", &player);
    printf("computr choose %d\n", computer);
    

    if (player == 0 && computer == 0)
    {
        printf("Its a draw!\n");
    }
    else if (player == 1 && computer == 1)
    {
        printf("Its a draw!\n");
    }
    else if (player == 2 && computer == 2)
    {
        printf("Its a draw!\n");
    }
    
    
    else if (player == 0 && computer == 1)
    {
        printf("you lost!\n");
    }
    else if (player == 0 && computer == 2)
    {
        printf("you won!\n");
    }
    else if (player == 1 && computer == 0)
    {
        printf("you won!\n");
    }
    else if (player == 1 && computer == 2)
    {
        printf("you lost!\n");
    }
    else if (player == 2 && computer == 0)
    {
        printf("you lost!\n");
    }
    else if (player == 2 && computer == 1)
    {
        printf("you won!");
    }

    else{
        printf("invalid input!!\n");
    }
    
    
    
     return 0;
}