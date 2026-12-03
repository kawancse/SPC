#include<stdio.h>

int main() {
    int choice, n, temp, rem;
    int count, sum, rev;

    do {
        printf("\n1. Count Digits");
        printf("\n2. Sum of Digits");
        printf("\n3. Reverse Number");
        printf("\n4. Palindrome");
        printf("\n5. Armstrong");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                scanf("%d", &n);
                count = 0;

                if(n == 0)
                    count = 1;

                while(n != 0) {
                    count++;
                    n = n / 10;
                }

                printf("Count = %d\n", count);
                break;

            case 2:
                scanf("%d", &n);
                sum = 0;

                while(n > 0) {
                    rem = n % 10;
                    sum = sum + rem;
                    n = n / 10;
                }

                printf("Sum = %d\n", sum);
                break;

            case 3:
                scanf("%d", &n);
                rev = 0;

                while(n > 0) {
                    rem = n % 10;
                    rev = rev * 10 + rem;
                    n = n / 10;
                }

                printf("Reverse = %d\n", rev);
                break;

            case 4:
                scanf("%d", &n);
                temp = n;
                rev = 0;

                while(n > 0) {
                    rem = n % 10;
                    rev = rev * 10 + rem;
                    n = n / 10;
                }

                if(temp == rev)
                    printf("Palindrome\n");
                else
                    printf("Not Palindrome\n");

                break;

            case 5:
                scanf("%d", &n);
                temp = n;
                sum = 0;

                while(n > 0) {
                    rem = n % 10;
                    sum = sum + rem * rem * rem;
                    n = n / 10;
                }

                if(sum == temp)
                    printf("Armstrong\n");
                else
                    printf("Not Armstrong\n");

                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 6);

    return 0;
}