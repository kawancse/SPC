// jump statements - break ,goto, continue
// decision statemsnts - if , if else, if else if
//  to find number
#include <stdio.h>
int main()
{
    int n = 10;
    for (int i = 1; i++ < 10; i++)
    {

        if (i == 8)
        {
            continue;
        }
        printf(" the value is i is  %d\n", i);
    }
}