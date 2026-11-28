#include <stdio.h>

int main(){
    FILE *fptr;
    fptr = fopen("arkam.txt", "a"); // w will clear whole file and then write 
    int num = 432;                  // append mode(a) will not clear the previous file 
    fprintf(fptr, "%d", num);
    fclose(fptr);
    
    return 0;
}
