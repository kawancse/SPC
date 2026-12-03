// Problem Statement:

// Write a C program to simulate an ATM withdrawal system using nested if-else statements.

// Input:
// Two integers representing:

// 1. Account balance
// 2. Withdrawal amount

// Conditions:

// 1. If the account balance or withdrawal amount is negative, print "Invalid input".
// 2. If the withdrawal amount is zero, print "Invalid withdrawal amount".
// 3. If the withdrawal amount is greater than the account balance, print "Insufficient balance".
// 4. If the withdrawal amount is not a multiple of 100, print "Enter an amount in multiples of 100".
// 5. Otherwise, deduct the withdrawal amount from the account balance and print the remaining balance.

// Output:
// Print the appropriate error message or the remaining account balance in the following format:

// Remaining balance = <amount>

// Sample Input 1:
// 5000 1200

// Sample Output 1:
// Remaining balance = 3800

#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    if (a < 0 || b < 0)
    {
        printf("Invalid input");
    }
    else if (b == 0)
    {
        printf("Invalid widrawal amount ");
    }
    else if (b > a)
    {
        printf("Insufficient balance");
    }
    else if (b % 100 != 0)
    {
        printf("Enter an amount in multiples of 100");
    }
    else
    {
        printf(
            "%d", a - b);
    }
}