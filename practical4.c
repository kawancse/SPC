// Factorial of Number using Recursion bookmark_border
// Problem Statement

// Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

// Input Format: A single non-negative integer n.

// Output Format: A single integer, the factorial of n.

// Constraints: 0 ≤ n ≤ 20

// Sample Input



// 5


// Sample Output



// 120


// Explanation: 5! = 5 × 4 × 3 × 2 × 1 = 120. The function calls itself as factorial(5) → 5 × factorial(4) → … → factorial(0), which returns 1.
#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
   long fact =1;
    for(int i =1;i<=n;i++){
      //  int fact =1;
        fact=fact*i;
    }
    printf("%ld",fact);
    return 0;
}