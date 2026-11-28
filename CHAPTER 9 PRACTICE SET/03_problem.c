#include <stdio.h>

typedef struct employee{
    int code;
    float salary;
}emp;

int main(){
    emp e1;
    emp* ptr = &e1;
    ptr->code = 5055;
    ptr->salary = 56.0;
    printf("the code is %d and the salary is %.2f\n", ptr->code, ptr->salary);

    return 0;
}