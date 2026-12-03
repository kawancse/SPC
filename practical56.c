#include <stdio.h>
int main()
{
    int i = 5;
    printf("the value of i is %d\n", i);
    i = i + 5;
    printf("the value of i is %d\n", i);

    printf("the value of i is %d\n", ++i);

    //  i++ prints first and then increments (post increment perator )
    //  ++i increments first and then prints (pre increment operator )

    //  i-- prints first and then decrements (post decrement perator )
    //  --i decrements first and then prints (pre decrement operator )

    i += 2; //  is excatly same as i= i+2;
    // these types of shortcut operators are called compound assignment operartors 
    printf("the value of i is %d\n", i);
}