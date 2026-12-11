//37–38. Display Prime Numbers Between Intervals Using Function

#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n < 2) {
        return 0;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

void displayPrimes(int start, int end) {
    int i;
    printf("Prime numbers between %d and %d: ", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter lower and upper intervals: ");
    scanf("%d %d", &low, &high);

    displayPrimes(low, high);
    return 0;
}
