#include <stdio.h>
#include <string.h>

int main(){
    

    char st[] = "Arkam";  // excluding the null character

    char a1[45] ="Arkam";
    char a2[56] = " Samim";

    strcat(a1,a2);
    printf("%s", a1);

    return 0;
}