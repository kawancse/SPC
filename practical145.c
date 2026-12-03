#include <stdio.h>
// area of circle 
#define PI 3.14;
int main (){
    float r;
    printf("enter your radius ");
    scanf("%f",&r);
    
    float a= r*r*PI;
    printf("the area of the cricle is %.2f",a);
    return 0;
}