#include <stdio.h>
 
struct employee
{
int code;
float salary;
char name[10];

}; 

void show(struct employee e);
void show(struct employee e){
    
    printf("employee code: %d\n", e.code);
    printf("salary: %.2f\n", e.salary);
    printf("employee name: %s\n", e.name);
}

int main(){
    struct employee e1 = {101, 55000.50, "Arkam"};
    show(e1);
    
    return 0;
}