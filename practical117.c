// Start
// Take a number n.
// If n <= 1, it is not prime.
// Set i = 2.
// Check if n is divisible by i.
// If yes , n is not prime.
// Increase i by 1.
// Repeat steps 5–7 until i < n.
// If no number divides n, it is prime.
//  Stop.


#include <stdio.h> 

int main()
{
    int n, i, g = 0;

    printf("Enter your number: ");
    scanf("%d", &n);
    if (n <= 1)
    {
        printf("Your number is Not Prime");
    }
    else
    {
        for (i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                g = 1;
                break;
            }
        }

        if (g == 0)
            printf("Your number is Prime");
        else
            printf(" Your Number is Not Prime");
    }

    return 0;

} 
// take input from the user i.e n
// from 1 to n print all the prime numbers 
// use for loop 
// 