#include <stdio.h>
int main() {
    int balance = 5000;
    int amount;

    printf("Enter amount to withdraw: ");
    scanf("%d", &amount);

    if (amount <= 0) {
        printf("Invalid amount.\n");
    }
    else if (amount > balance) {
        printf("Insufficient balance.\n");
    }
    else if (amount % 100 != 0) {
        printf("Enter amount in multiples of 100.\n");
    }
    else {
        balance = balance - amount;
        printf("Withdrawal successful.\n");
        printf("Remaining balance: %d\n", balance);
    }

    return 0;
}