// Write a C program that:

// Takes two numbers as input
// Uses the ternary operator ?: to find the larger number.
// Prints the larger number

// #include<stdio.h>
// int main(){
// int a,b;
// scanf("%d %d",&a,&b);
// (a>b)?printf("a is the greatest"):printf("b is the greatest");
// }

// Takes two numbers
// Prints "a is greater" if a > b
// Prints "b is greater" if b > a
// Prints "both are equal" if they are equal
// Use only the ternary operator — no if-else or switch

// Give it a try
#include <stdio.h>
int main()
{
int a,b;
100<a<10000;
scanf("%d %d",&a,&b);
(a>b)?printf("a is the greatest "):(b>a)?printf("b is greatest"):printf("both are euqal");
}

// }
//=============================CLAUDE 1=================================================================
// 1. Arithmetic: Digit Sum and Reverse
// Read a 3-digit number. Print the sum of its digits and its reverse, using only / and %.
// Example: 123 → Sum: 6, Reverse: 321

// #include <stdio.h>
// int main()
// {

//     int n;
//     scanf("%d", &n);
//     int sum = n / 100 + n % 100 / 10 + n % 10;
//     printf("the sum of three digits is %d\n", sum);
//     int reverse = n % 10 * 100 + n % 100 / 10 * 10 + n / 100;
//     printf("the rev of three digits is %d", reverse);
// }

//=============================CLAUDE 2=================================================================

//=============================CLAUDE 3=================================================================
// #include <stdio.h>
// int main() {
//     int a, b, c;
//     scanf("%d %d %d", &a, &b, &c);
//     printf("%d\n", b > a && c > b);
//     return 0;
// }
//=============================CLAUDE 4=================================================================
// the leap year problem
// 4. Logical: Leap Year
// Read a year. Print 1 if it is a leap year, otherwise 0. Use one logical expression. A year is a leap year if it is divisible by 4 and not by 100, or if it is divisible by 400.
// Example: 2024 → 1, 1900 → 0, 2000 → 1

// #include <stdio.h>
// int main() {
//     int year;
//     scanf("%d", &year);
//     int leap = (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
//     printf("%d\n", leap);
//     return 0;
// }

// 1. Arithmetic: Middle Digits
// Read a 4-digit number. Print the sum of its digits and the 2-digit number formed by its middle two digits. Use only / and %.
// Example: 1234 → Sum: 10, Middle: 23

// #include <stdio.h>
// int main() {
//     int n ;
//     scanf("%d",&n);
// int sum = n/1000  +(n%1000)/100   +n%100/10   +n%10;
// printf("%d",sum);
// }
// //done

// #include <stdio.h>
// int main() {
//     char n   ;
//     printf("this is the size of integer %d\n",sizeof(n));
//     // lets swap using bitwise
//     int a=10,b=20;
//     printf("before bitwi9se swap %d %d \n",a,b);
//     a=a^b;
//     b=a^b;
//     a=a^b;
//     printf("after bitwise swap %d %d \n",a,b);

//     // lets swap without using the bitwise and with only two varriables
//     int g=50,h=100;
//     printf("berfor swap %d %d\n",g,h );
//     g=g+h;//150
//     h=g-h;//150-100=50
//     g=g-h;// 150-50=100
//     printf("after swap %d  %d \n",g,h);
// }

// Problem 2: Triangle Check (Relational + Logical)

// Read three integer side lengths. Print two values:

// whether they form a valid triangle (the sum of any two sides must be greater than the third)
// whether the triangle is valid and isosceles (at least two sides equal)

// Each value is 1 (yes) or 0 (no). Print them directly from the expressions.

// Input	Output
// 5 5 8	Valid: 1 / Isosceles: 1
// 3 4 5	Valid: 1 / Isosceles: 0
// 5 5 10	Valid: 0 / Isosceles: 0

// Watch the last case: two sides are equal, but the triangle is invalid.

// #include <stdio.h>
// int main() {
// int a,b,c;
// scanf("%d %d %d",&a,&b,&c);

// int valid =(a+b>c && b+c>a && a+c>b );

// int isosceles= (a==b || c==a ||b==c);

// printf("Valid : %d / Isosceles:%d",valid,isosceles);

// }

// Problem 7: Three Values with ?: (Conditional)

// Read three integers. Using only the conditional operator, print:

// the largest
// the smallest
// the middle value (hint: you may reuse values you have already computed)

// Sample input: 15 25 10
// Sample output:

// Largest: 25
// Smallest: 10
// Middle: 15

// #include <stdio.h>
// int main() {
// int a,b,c;
// scanf("%d %d %d",&a,&b,&c);

// (a>b && a>c)?printf("largest:%d",a):(b>c && b>a)?printf("largest:%d",b):printf("largest:%d",c);

// }

// Problem 1: Time Breakdown (Arithmetic)

// Read a non-negative integer, the total number of seconds. Print it as days, hours, minutes and seconds.

// Sample input: 93784
// Sample output: 1 days 2 hours 3 minutes 4 seconds

// 
// Problem 4: Compound Assignment Chain (Assignment)

// Read an integer x. Apply these steps in order, using only compound assignment operators (+=, -=, *=, /=, %=), and print x after each step:

// add 7
// multiply by 3
// subtract 5
// divide by 4
// take the remainder when divided by 6
// multiply x by (x + 2) using one compound assignment

// Finally, using a single chained assignment statement, set three variables p, q, r to the final value of x, and print all three.

// Sample input: 5
// Sample output:

// 12
// 36
// 31
// 7
// 1
// 3
// 3 3 3

// #include <stdio.h>
// int main()
// {

//     int x;
//     scanf("%d", &x);
//     printf("%d\n", x);
//     x += 7;
//     printf("%d\n", x);
//     x *= 3; // x=x*3;
//     printf("%d\n", x);
//     x -= 5;
//     printf("%d\n", x);
//     x /= 4;
//     printf("%d\n", x);

//     x %= 6;
//     printf("%d\n", x);
//     x *= x + 2;
//     printf("%d \n", x);
//     int p, q, r;

// p = q = r = x;

// printf("%d %d %d", p, q, r);

// }

// Problem 5: Cast and sizeof (Unary)

// Read a positive float f. Print:

// its integer part (using a type cast)
// its fractional part, to 2 decimal places
// its value rounded to the nearest integer, without math.h (use a cast)
// its negation, using unary minus
// the size of f in bytes, using sizeof

// Sample input: 7.68
// Sample output:

// Integer part: 7
// Fractional part: 0.68
// Rounded: 8
// Negated: -7.68
// Size: 4