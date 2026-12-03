#include <stdio.h>
//even odd using ternary
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);
     (num % 2 == 0)? printf("even"):printf("odd");
    return 0;
}