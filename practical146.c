#include <stdio.h>
int main()
{
    // look code remeber the commas
    int a, b, c, d;
    printf("enter your numbers:");
    scanf(" %d %d %d %d", &a, &b, &c, &d);
    int k = a * 1000 + b * 100 + c * 10 + d;
    printf("your result is %d\n", k);
    return 0;
}