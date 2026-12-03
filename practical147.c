#include<stdio.h>
int main (){
    // operrator presedence 
    int a,b,c,d,e;
    printf("enter your numbers");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    int k= a+b*c/d-e;
    int j = (a+b)*c/(d-e);
    printf("without operartor presendence %d\n",k);
    printf("with operator presendence %d ",j);
    return 0;
}