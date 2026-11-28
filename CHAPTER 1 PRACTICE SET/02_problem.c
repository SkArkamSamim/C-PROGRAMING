/*calculate the area of a circle and modify the same program
to calculatebthe volume of a cylinder given its radius and heigth
*/


#include <stdio.h>
int main(){
int r = 6;
int h = 10;

printf("the area of the circle with radius %d is %.2f\n", r, 3.14*r*r);

// area of the circle 

printf("the volume of the circle with radius %d and height %d is %.2f\n", r, h, 3.14*r*r*h);
return 0;
}

// volume of the circle

