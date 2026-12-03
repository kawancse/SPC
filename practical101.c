#include <stdio.h>
#include <float.h>

void main(){
    double a = 0;

    printf("The value of variable a is: %lf\n",a);
    printf("The size of variable a is %zu\n",sizeof(a));
    printf("The max range of double is %e to %e",  -DBL_MAX, DBL_MAX);

}