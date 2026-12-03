#include <stdio.h>

int main()
{
    int i, j;
    int n ;
printf("enter your number ");
scanf("%d",&n);
    for(i = 1; i <= n; i++)
    {
        // for(int k=1; k<i ;k++)
        // {
        //     printf("  ");
        // }

        for(j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }

        printf("\n");
    }

    return 0;
}