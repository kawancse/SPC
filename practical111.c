#include <math.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
void main()
{
    time_t t;
    t = time(NULL);
    printf("the print current time %d", t);
    printf("the print current time %s", ctime(&t));
    char ch = 'P';
    if (isalpha(ch))
    {
        printf("alphabet ");
    
        }
        else{
            printf(" not a alphabet ");
            
    }
    char s[100] = "kawan";
    char s1[100];
    strcpy(s1, s);
    if (strcmp(s1, s) == 0)
    {
        printf("eqaul \n");
    }
    else
    {
        printf("not equal\n");
    }
    printf("the lenght of the string is %d\n ", strlen(s));
    printf("the square root of a number is %lf\n", sqrt(2));
    printf("the poweer of a number id %lf\n", pow(2, 3));
    printf("the floor value of a number is %.01lf\n", floor(4.6));
    printf("the ceiling value of a number is %.01lf\n", (4.6));
}
// math.h make us easy to perform some of the mathematical funtions as seen above
// string.h count the number of characheterrs in a string