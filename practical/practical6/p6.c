#include <stdio.h>

int main() {
    short int s = 10;
    int i = 100;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 12.5f;
    double d = 45.6789;
    char c = 'X';

    printf("sizeof(short int)    = %zu bytes\n", sizeof(s));
    printf("sizeof(int)          = %zu bytes\n", sizeof(i));
    printf("sizeof(long int)     = %zu bytes\n", sizeof(l));
    printf("sizeof(unsigned int) = %zu bytes\n", sizeof(u));
    printf("sizeof(float)        = %zu bytes\n", sizeof(f));
    printf("sizeof(double)       = %zu bytes\n", sizeof(d));
    printf("sizeof(char)         = %zu bytes\n", sizeof(c));

    printf("\nSample Arithmetic:\n");
    printf("i + s = %d\n", i + s);
    printf("l - u = %ld\n", l - u);
    printf("f * 2 = %.2f\n", f * 2);
    printf("d / 3 = %.4f\n", d / 3);

    return 0;
}