#include <stdio.h>

int main() {
    int a = 12, b = 5, x;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("Relational: a>b=%d, a<b=%d, a==b=%d, a!=b=%d\n",
           a > b, a < b, a == b, a != b);

    printf("Logical: (a>10 && b<10)=%d, (a<10 || b<10)=%d, !(a==b)=%d\n",
           (a > 10 && b < 10), (a < 10 || b < 10), !(a == b));

    x = a;
    x += b;
    printf("Assignment (x = a; x += b): %d\n", x);
    x -= 3;
    printf("Assignment (x -= 3): %d\n", x);

    printf("Increment/Decrement: a++=%d, ++a=%d, b--=%d, --b=%d\n",
           a++, ++a, b--, --b);

    a = 12;
    b = 5;
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, ~a=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);

    return 0;
}
