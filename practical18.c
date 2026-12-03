#include<stdio.h>

int main() {
    int choice, amount;
    int balance = 10000;

    do {
        printf("\n1. Check Balance");
        printf("\n2. Deposit");
        printf("\n3. Withdraw");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Balance: %d\n", balance);
                break;

            case 2:
                scanf("%d", &amount);

                if(amount > 0) {
                    balance = balance + amount;
                    printf("Deposited Successfully\n");
                }
                else {
                    printf("Invalid Amount\n");
                }
                break;

            case 3:
                scanf("%d", &amount);

                if(amount > 0 && amount <= balance) {
                    balance = balance - amount;
                    printf("Withdrawn Successfully\n");
                }
                else {
                    printf("Invalid Withdrawal\n");
                }
                break;

            case 4:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 4);

    return 0;
}