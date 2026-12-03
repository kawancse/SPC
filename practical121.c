#include <stdio.h>
int main()
{
    // int a=10;
    // int b=20;
    int a, b;
    printf("enter the first number: ");
    scanf("%d", &a);
    printf("enter the second number: ");
    scanf("%d", &b);
    int product = a * b;
    int sum = a + b;
    int subtract = a - b;
    int divide = a / b;
    int modolus = a % b;
    // % modulus funtion is used to find remainder
    printf("the product of a and b is %d \n", product);
    printf("the sum of the a and b is %d\n", sum);
    printf("the subtraction of the a and b is %d\n", subtract);
    printf("the divide of the a and b is %d\n", divide);
    printf("the modolus of the a and b is %d", modolus);
    //signed and unsigned variation in c?
    // data types and why we need data types
    //signed inter range
    
    return 0;
}