#include <stdio.h>

int main(){
    
    if(10){
        printf("this if is executed!\n");
    }
    // non zero values are always true 
    if(20){
        printf("this if is also executed!!\n");
    }

    if(0){
      printf("this if is not executed\n");  // zero is always false 
    }
    return 0;
}