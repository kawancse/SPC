#include<stdio.h>
int main(){
    int a =20;
    int b= 40;
printf("%d %d\n",a,b);
    a=a^b;
    b=a^b;
    a=a^b;
printf("%d %d ",a,b);
}