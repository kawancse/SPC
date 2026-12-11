#include <stdio.h>

int main() {
    int n1, n2, n3, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum: %d\n", max);

    int iv = 65;
    float fv = 9.75f;
    char cv = 'Z';

    printf("int to float: %.2f\n", (float)iv);
    printf("float to int: %d\n", (int)fv);
    printf("int to char: %c\n", (char)iv);
    printf("char to int: %d\n", (int)cv);

    return 0;
}
