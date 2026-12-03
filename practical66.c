// Problem Statement:

// Write a C program to calculate an electricity bill based on the number of units consumed by a customer using if-else if-else statements.

// Input:
// A single integer U representing the number of electricity units consumed.

// Conditions:

// 1. If U is less than 0, print "Invalid input".
// 2. If U is between 0 and 100 (inclusive), the bill is U * 2.
// 3. If U is greater than 100 and less than or equal to 200, the bill is U * 3.
// 4. If U is greater than 200 and less than or equal to 300, the bill is U * 5.
// 5. If U is greater than 300, the bill is U * 7.

// Output:
// Print the calculated electricity bill or "Invalid input" if the number of units is negative.

// Sample Input 1:
// 80

// Sample Output 1:
// 160

#include<stdio.h>
int main (){
    int u;
    scanf("%d",&u);
    if(u<0){
        printf("invalid input");
    }
    else if(0<=u&&u<=100){
        printf("%d",u*2);
    }
    else if(100<u&&u<=200){
        printf("%d",u*3);
    }
    else if(200<u&&u<=300){
        printf("%d",u*5);
    }
    else if(u>300){
        printf("%d",u*7);
    }
return 0;
}