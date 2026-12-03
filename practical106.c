#include <stdio.h>
int main()
{
    // write a program to print all the numbers divisible by both 3 and 5 in a given range
    // input
    // the program shoud take positive n as imput
    // output
    //
    int n;
    printf("enter your number :>>");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
        {
            printf("%d", i);
        }
        return 0;
    }
}