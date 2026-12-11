#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            rev = rev * 10 + (temp % 10);
            temp /= 10;
            count++;
        }
    }

    printf("Number of digits: %d\n", count);
    printf("Reverse: %d\n", rev);

    return 0;
}