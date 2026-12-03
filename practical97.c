#include <stdio.h>
#include <limits.h>

int main(){
    long signed int a = -10000;
    long unsigned int b = 30000;
    
    printf("The value of var a is %ld\n", a);
    printf("The value of var b is %lu\n", b);

    printf("The min range of long signed int is %ld and max is %ld\n", LONG_MIN,LONG_MAX);
    printf("The min range of long unsigned int is 0 and max is %lu\n", LONG_MIN,LONG_MAX);
    return 0;
}