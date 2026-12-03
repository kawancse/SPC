#include <stdio.h>
int main()
{
    float a, n;
    printf("enter your attendence percentage  \n");
    scanf("%f", &a);
    printf("medical certificate \n ");
    scanf("%f", &n);

    if (a >= 75 )
    {
        printf(" yes you are eligible ");
    }
    else if ( a >=60 && n == 1){
        printf("yes you are eligible ");
    }
    else
    {
        printf("you are'nt eligible ");
    }
}  // not genric 