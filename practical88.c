#include<stdio.h>
int main (){
    int a,b;
    printf("enter you amount  \n");
    scanf("%d",&a);
     printf("do you have membership  \n");
    scanf("%d",&b);
    if(a>=1000){
        printf("you got a free dilevery ");
    }
    else if( a>=500 && b==1){
        printf("you have membership and your dilevery is free ");
    }
    else {
        printf("you hav eto pay $50 for dilevery ");
    }
    
    return 0;
} 