#include<stdio.h>
int main() {
    int n, temp, sum = 0;
    scanf("%d", &n);

    temp = n;

    while(n > 0) {
        int rem = n % 10;
        sum = sum + rem * rem * rem;
        n = n / 10;
    }

    if(sum == temp) {
        printf("Armstrong Number");
    }
    else {
        printf("Not Armstrong Number");
    }

    return 0;
}