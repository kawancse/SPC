#include <stdio.h>
int main()
{
    // int a=10;
    // int b=20;
    int a,b;
    printf("enter the first number: ");
    scanf("%d",&a);
    printf("enter the second number: ");
    scanf("%d",&b);
    int result = a + b;
    printf("the sum of a and b is %d \n", result);
    return 0;
}