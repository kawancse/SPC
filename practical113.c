// #include <stdio.h>
// int main()
// {
//     int number;
//     printf("enter your number >>");
//     scanf("%d", &number);
//     if (number > 0)
//     {
//         printf("the number is positive ");
//     }
//     else
//     {
//         printf("the number is negavtive");
//     }
//     return 0;
// }
// greater amoung three
#include <stdio.h>
int main()
{
    int number, number2, number3;

    printf("enter your number >>");
    scanf("%d", &number);
    scanf("%d", &number2);
    scanf("%d", &number3);
    if (number > number2 && number > number3)
    {
        printf("first  is the greatest");
    }
    if (number2 > number && number2 > number3)
    {
        printf(" second number is the greatest");
    }
    else
    {
        printf("third is the greatest ");
    }
    return 0;
}
#include <stdio.h> 

// nested if
// netsed if
int main()
{
    int a, b, c;
    printf("enter your inputs::>>");
    scanf("%d,%d,%d", a, b, c);
    if (a > b)
    {
        if (a > c)
        {
            printf("a is the largest ");
        }
    }
    else if (b > a){
        if (b >c){
          printf("b is the largest ");
        }
    }
    else{
        if(a>c){
            printf("a and b are equal and both greater than c");
        }
    }
        return 0;
}