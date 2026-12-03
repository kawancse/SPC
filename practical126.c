#include <stdio.h>
#include<limits.h>
int main(){
    char a='A';
    int b= 90;
    //it takes one byte of data (char)
    printf("the ASCII value of var a is %d\n",a);
    // we have limited number of ASCII values
    printf("the ASCII value of var a is %d\n",b);
    printf("the value of varriable is %c\n",a);
    printf("the size of varriable a is %zu\n",sizeof(a));
    printf("the range of signed char min value is %d and max is %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("the range of unsigned char min value is 0 and max is %u\n",UCHAR_MAX);
    return 0;
}