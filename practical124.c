#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("a=%d,b=%d ", a, b);
    a = a + b; // 11
    b = a - b; // 5
    a = a - b; // 6
    printf("after swaping %d,%d", a, b);

    return 0;
}