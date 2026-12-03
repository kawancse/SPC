#include <stdio.h>

int add(int a, int b);
int sub(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int modulus(int a, int b);

int main()
{
    int a, b;

    printf("Enter a>> ");
    scanf("%d", &a);

    printf("Enter b>> ");
    scanf("%d", &b);

    printf("Addition = %d\n", add(a, b));
    printf("Subtraction = %d\n", sub(a, b));
    printf("Multiplication = %d\n", multiply(a, b));
    printf("Division = %d\n", divide(a, b));
    printf("Modulus = %d\n", modulus(a, b));

    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    return a / b;
}

int modulus(int a, int b)
{
    return a % b;
}