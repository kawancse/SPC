// pallindrome
#include <stdio.h>
int main()
{
    int n, reverse = 0;
    printf("enter your number::");
    scanf("%d", n);
    int orignal = n;

    while (orignal > 0)
    {
        int digit = orignal % 10;
        reverse = reverse * 10 + digit;
        orignal = orignal % 10;
    }
    if (n == reverse)
    {
        printf("pallendrome");
    }

    else
    {

        printf("not pallindrome");
    }

    return 0;
}