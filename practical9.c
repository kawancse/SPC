// Question
// Attempts
// Armstrong Numbers in a Range bookmark_border
// Problem Statement:

// Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

// Input Format:

// Two integers a and b separated by a space.

// Output Format:

// All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

// Constraints: 1 ≤ a ≤ b ≤ 10⁵

// Sample Input:



// 100 500
// Sample Output:



// 153 370 371 407
// Explanation:

// 153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.
#include <stdio.h>

int isArmstrong(int n) {
    int temp = n;
    int count = 0;
    int sum = 0;

    // Count the number of digits
    int x = n;
    while (x > 0) {
        count++;
        x = x / 10;
    }

    // Calculate sum of digits raised to count
    x = n;
    while (x > 0) {
        int digit = x % 10;
        int power = 1;

        for (int i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        x = x / 10;
    }

    if (sum == temp) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int found = 0;

    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("-1");
    }

    return 0;
}