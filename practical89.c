#include <stdio.h>
int main()
{
    int a, b, c;
    printf("enter the dimensions of your triangle \n");
    scanf("%d %d %d", &a, &b, &c);
    if (a + b > c && b + c > a && c + a > b && (a == b && b == c && c == a))
    {
        printf(" yes you have a correct triangle and its equilatyeral");
    }
    else if ((a == b || b == c || c == a))
    {

        printf("yes you have a correct triangle and its isoscales ");
    }
    else if (a + b > c && b + c > a && c + a > b)
        printf(" you have a corect triangle and its  scalane");
    else
    {
        printf("your triangle incorrect ");
    }
}// genric but includes nested 