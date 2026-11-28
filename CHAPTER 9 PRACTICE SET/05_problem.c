#include <stdio.h>


typedef struct c{
    int real;
    int img;

}complex;

void display(complex c){
    printf("the value of complex number is %d+ %di\n", c.real, c.img);
}
int main(){
    complex carr[5];
    for (int i = 0; i < 5; i++)
    {
    printf("enter real part\n");
    scanf("%d", &carr[i].real);
    printf("enter imaginary part\n");
    scanf("%d", &carr[i].img);
    display(carr[i]);
    }
    
    return 0;
}