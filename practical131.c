#include <stdio.h>
int main()
{
    // Arthematic Operators
    int a, b;

    printf("enter two numbers:>>");
    scanf("%d %d", &a, &b);
    printf("sum %d\n", a + b);
    printf("sub %d\n", a - b);
    printf("product %d\n", a * b);
    printf("divide %d\n", a / b);
    printf("modulus %d\n", a % b);
    // Relational operators are used for comparison
    // #eg  10==10
    printf(" a >b : %d\n", 10 > 20);
    printf(" a <b : %d\n", 10 < 20);
    printf(" a >=b : %d\n", 10 >= 20);
    printf(" a ==b : %d\n", 10 == 20);
    printf(" a !=b : %d\n", 10 != 22);
    // Assignment Oprators
    int d = 56;
    d += 8;
    d -= 4;
    d *= 3;
    d /= 2;
    printf("d::%d\n", d);

    // incerement decrement  pre increment in c
    // 
    // Logical/Bitwise
    // Just Simple Logic Gates
    // Bitwise -->
    // &AND ^XOR ~NOT << >>
    //      128 64 32 16 8 4 2 1 FOR 59
    //       0   0   1  1  0 1 0
    int g = 79;
    int h = 59;
    printf("the result of bitwise and is %d\n", g & h);
    printf("the result of bitwise or is %d\n", g | h);
    printf("the result of logical or is %d\n", (10 > 5) && (20 > 10));
    printf("right shirft by one bitwise %d\n", (g >> 1));
    printf("left shirft by one bitwise %d\n", (g << 1));
    //>> this means shift it by one
    // MISLANESOUS oprators
    return 0;
}