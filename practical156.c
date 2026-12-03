#include <stdio.h>
int main()
{
    int n;
    printf("enter your number ");
    scanf("%d", &n);
    (n > 0) ? printf("positive") : (n < 0) ? ("negative")  : printf("zero");
}