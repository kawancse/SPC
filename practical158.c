#include<stdio.h>
int main (){
    int a,b,c;
    printf("enter your numbers");
    scanf("%d %d %d",&a,&b,&c);
    (a>b &&  a>c)? printf("a is greatest "): (b>a && b>c) ? printf("b is the greatest "): printf("c is the greatset ");  

    
}