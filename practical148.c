#include <stdio.h>
#define SQUARE(x) ((x) * (x))
int main()
{
    int n;
    scanf("%d", &n);
    printf("the square of the number is %d\n", SQUARE(n));
}