//39–40. User-Defined Functions: Factorial, Prime Check, and Swap

#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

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

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num, x, y;
    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &num);

    printf("Factorial of %d = %lld\n", num, factorial(num));
    printf("%d is %s\n", num, isPrime(num) ? "Prime" : "Not Prime");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}