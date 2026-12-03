#include<stdio.h>
int main(){
    int a;
    printf("enter your numbers");
    scanf("%d",&a);
    int sum = (a/1000) + (a%10) ;
    printf("%d",sum );
}