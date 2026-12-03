// take two inputs a,b in the main funtion
// based on the input by the user call diffrent funtion such as add funtion then subtract funtion then multiplty funtion and divide and modolus ()
//  outside main funtion
// int add (int a ,int b ) (return (a+b)) int sub (int a, int b )(return a-b )
#include <stdio.h>
int add(int a, int b);
int sub(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int modulus(int a, int b);

int main()
{
    int a, b;
    printf("enter your numbers ");
    scanf("%d,%d", &a, &b);

    printf("the sum of a and b is %d \n", add(a, b));
    printf("the subtraction of a and b is %d \n", sub(a, b));
printf("the multipicatio of a and b is %d",mul(a,b));
}