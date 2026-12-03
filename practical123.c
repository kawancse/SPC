#include <stdio.h>

int prod = 1;

int fact(int n)
{
    for (int i = 1; i <= n; i++)
    {
        prod *= i;
    }

    return prod;
}

int main()
{
    int n;

    scanf("%d", &n);

    printf("The factorial of %d is %d", n, fact(n));

    return 0;
}