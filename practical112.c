#include <stdio.h>
int main()
{
    float n1,n2;
    char o;
    scanf("%f %c %f",&n1,&o,&n2);
    switch(o){
        case '+': printf("%f",n1 + n2);
        break;
        case '-': printf("%f",n1 - n2);
        break;
        case '*': printf("%f",n1 * n2);
        break;
        case '/': if(n2!=0)
        printf("%f",n1 /n2);
        else
        printf("denominator zero");
        break;
        default:printf("invalid operator");
    }
    return 0;
}