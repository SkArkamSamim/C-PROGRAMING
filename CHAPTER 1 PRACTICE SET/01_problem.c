/*write a c program to calculate area of a rectangle
a. using hard coded inputs 
b. using inputs supplied by the user 
*/

#include <stdio.h>/n
int main(){
int length = 6;
int breadth = 4;
printf("the area of the rectangle is %d", length*breadth);  // using hard coded inputs
return 0;
}




#include <stdio.h>/n
int main(){
    int length,breadth;
printf("enter the length\n");
scanf("%d", &length);

printf("enter the breadth\n");    // by taking user inputs
scanf("%d", &breadth);

printf("the area of the rectangle is %d", length*breadth);
return 0;
}
