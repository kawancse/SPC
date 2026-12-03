#include <stdio.h>
int main()
{
    int a;
    printf("enter a >>");

    scanf("%d", &a);
    switch (a)
    {
    // so whats actually happens in switch is whenever the top case value is matched all other ptintfs below of that case  prints
    // run the command to see the funtion of switch
    case 1:
        printf("you entered 1\n");
        // the break statement is use to bypass the extra printing of cases
        //  so what break actually does is whenever our case is matched it print that particular case only 
        break;
        // break statement stop the process when we find our output 
    case 2:
        printf("you entered 2\n");
    case 3:
        printf("you entered 3\n");
        default :
        printf("nothing matched \n");
    }
    return 0;
}