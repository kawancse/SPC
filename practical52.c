#include<stdio.h>
int main() {
    int n, even = 0, odd = 0;
    scanf("%d", &n);

    while(n > 0) {
        int rem = n % 10;

        if(rem % 2 == 0) {
            even = even + rem;
        }
        else {
            odd = odd + rem;
        }

        n = n / 10;
    }

    printf("Even sum = %d\n", even);
    printf("Odd sum = %d", odd);

    return 0;
}