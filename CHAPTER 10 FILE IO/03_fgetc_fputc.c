#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("arkam.txt", "w");
   // char c = fgetc(ptr);
   // printf("%c", c);
    fputc('A', ptr);

    return 0;
}