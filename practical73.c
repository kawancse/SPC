#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a <= 0 || b <= 0 || c <= 0 || a + b <= c || b + c <= a || c + a <= b){
        printf("Not a triangle");
    }
    else if(a==b&&b==c&&c==a){
        printf("equilateral");
    }
    else if(a==b||b==c||c==a){
        printf("isosceles");
    }
    else{
        printf("scalane");
    }
    return 0;
}