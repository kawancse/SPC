// sum of even number till the entered number 
#include <stdio.h>
// to take a input from the user #eg n
// then find sum of even number from 1 to the number which user has entered
int main()
{
    int n,sum=0;
    printf("enter your number :>>");
    scanf("%d", &n);
    // input taken

    for (int i = 1; i <= n; i++)
    // for loop applied
    {
        if (i % 2 == 0)
        {
            sum +=i ;
        }
    }
    printf("%d",sum);
    return 0;
}