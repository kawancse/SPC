#include <stdio.h>

int main()
{
    int age = 45;

    if (age > 60)
    {
        printf("You can drive and you are a senior citizen");
    }
    else if (age > 40)
    {
        printf("You can drive and you are elder");
    }
    else if (age > 18)
    {
        printf("You can drive");
    }
    else
    {
        printf("You cannot drive");
    }
    // only one from the above will be print all others will be ignored
    // what if our more than one conditions are true then the above one will be run and other will be igniored
    //  we can have any number of else if 
    // last else is also optional 
    return 0;
} 