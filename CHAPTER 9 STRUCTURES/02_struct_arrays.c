#include <stdio.h>

struct employee
{
int code;
float salary;    // can write as struct employeee arkam = {100, 45.44, "arkam"};
char name[10];   // printf("%d %f %s", arkam.code, arkam.salary, arkam.name);
};

int main(){
    
    struct employee facebook[100];
    facebook[0].code = 100;
    facebook[1].code = 77;

    printf("facebook[0] code: %d\n", facebook[0].code);
    printf("facebook[1] code: %d\n", facebook[1].code);

    return 0;
}