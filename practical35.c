#include <stdio.h>
int main(){
    int age = 50;
    if (age > 10)
    {
        printf("we are inside if\n");
        printf("your age is greater then 10\n");

        if (age%5== 0)//this line means is our age is divisible by 5
        {
            printf("we are inside another  if\n");
            printf("your age is divisible be 5 \n");
        }
        return 0;
    }
}