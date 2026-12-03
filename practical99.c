#include <stdio.h>
#include <limits.h>

int main(){
    long signed int a = -10000;
    long unsigned int b = 30000;
    long long int c = 83988398;
    
    printf("The value of var a is %ld\n", a);
    printf("The value of var b is %lu\n", b);
    printf("The value of var c is %llu\n",c);

    printf("The min range of long signed int is %ld and max is %ld\n", LONG_MIN,LONG_MAX);
    printf("The min range of long unsigned int is 0 and max is %lu\n", LONG_MIN,LONG_MAX);
    printf("The min range of long long signed int is %lld and max is %lld\n", LLONG_MIN,LLONG_MAX);
    printf("The min range of long long signed int is 0 and max is %llu\n", LLONG_MIN,LLONG_MAX);
    return 0;
}