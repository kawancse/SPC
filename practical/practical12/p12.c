#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0, rem;
    double sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += pow(rem, digits);
    }

    if ((int)sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
