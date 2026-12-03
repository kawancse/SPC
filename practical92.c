#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int by3 = (n % 3 == 0);
    int by5 = (n % 5 == 0);

    if (n != 0 && (by3 != by5))
        printf("Yes");
    else
        printf("No");

    return 0;
} 