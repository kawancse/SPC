#include <stdio.h>
int main()
{
    //  so what is  a pointer
    // a pointer is a varriable which stores the address of another varriable
    int i = 72; // here we declare a varriable
    int *j = &i; // j is a pointer pointing to i (storing the address of i) pointer is represented by (*)
    int k = 67;
    // & gives us address
    printf("the address of i is %p\n", &i); // tells us the address of i 
    printf("the address of i is %p\n", j); // also tells us the address of i
    printf("the address of j is %p\n", &j);
    printf("the address of k is %p\n", &k); // address of varriable k 
    // we can also use the format specifier u instead of p it will give us memory address in integer form.
    printf("the value at j is %d\n", *j);
    // * gives us value 
}