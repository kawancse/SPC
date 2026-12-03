// Take two integers as input.
// Take an operator (+, -, *, /) as input.
// Use switch to perform the operation.
// If the operator is invalid, print "Invalid operator".
// If the user tries to divide by zero, print "Division by zero is not allowed".
#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d\n %d\n", &a, &b);
    char n;

    scanf(" %c", &n);
    switch (n)
    {
    case '+':
        printf("%d", a + b);
        break;
    case '-':
        printf("%d", a - b);
        break;
    case '%':
        printf("%d", a % b);
        break;
    case '/':
        printf("%d", a / b);
        break;
    case '*':
        printf("%d", a * b);
        break;

    default:
        printf("invalid");
        break;
    }
    return 0;
}
// done