// leap year 
#include<stdio.h>
int main(){
    int a;
    printf("enter your year\n");
    scanf("%d",&a);
    
    if (  a%4 ==0 && a%100 !=0){
        printf("yes its a leap year ");
    }
    else {
        printf(" this is't  a leap year ");
    }

}