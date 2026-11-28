#include <stdio.h>
#include <string.h>

typedef struct employee
{
int code;
float salary;
char name[10];

}emp; 

int main(){
    emp e1;
    e1.code = 4511;
    e1.salary = 54.45;
    strcpy(e1.name, "arkam");
    printf("%d %.2f %s", e1.code, e1.salary, e1.name);


    return 0;
}