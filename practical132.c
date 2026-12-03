// built a c program that will take single 3 digit number
// we have to cal sum of all digits product , reverse the number and diffrence orignal
#include <stdio.h>
int main()
{
    int num;
    printf("enter the number -->>");
    scanf("%d", &num);
    int first = num/ 100;
    int second = (num/10)%10;
    int third = (num%10); 
    int sum =first+second+third;
    int product = first*second*third;
    int difference = first-second-third;
    int reverse = 
    printf("the product is %d\n",product);
    printf("the sum is %d\n",sum);
    printf("the differnce is %d\n",difference);
    
     
    return 0;
}