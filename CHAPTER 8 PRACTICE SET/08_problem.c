#include <stdio.h>
#include <string.h>

int main(){
    char c = 'l';
    int contains  = 0;
    char str[] = "qsphsbnn!gps!fodszqujpo";

    for (int i = 0; i < strlen(str); i++)
    {
       if (str[i] == c){
        contains = 1;
        break;
       }
       
    }
    if(contains){
        printf("yes it cotains\n");
    }
    else{
        printf("does not contain\n");
    }
    
    return 0;
}