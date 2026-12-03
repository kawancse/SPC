#include<stdio.h>
int main (){
    int n,k;
   printf("enter your number");
   scanf("%d %d",&n,&k);
   (n>k)?printf("n is greatest "):(k>n) ?printf("k is greatest "):printf("both are equal");
}