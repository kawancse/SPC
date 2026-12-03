// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int sum=0;
//    for(int i=0;n>0;i++){
//     if((n%10)%2==0){
//         sum=sum-n%10;
//     }
//     else{
//         sum=sum+n%10;
//     }
//     n=n/10;
//     // printf("%d",sum);
//    }

// printf("%d",sum);
//    }


//    similar question
#include<stdio.h>
int main(){
    int n,a;
    scanf("%d %d",&a,&n);
    // int fac=1;
    // for(int i=1;i<=n;i++){
    //     if(i%2==0){
    //          sum =sum-i;
    //     }
    //     else{
    //         sum=sum+i;
    //     }
    // }
//     int x=n;
// for(int i=1;i<=n;i++){
// fac=fac*i;
// }
// int a=1;
// int b=1;
// int sum=0;
// for(int i=1;i<=n-2;i++){
//     sum=a+b;
//     a=b;
//     b=sum;
// }
int power =1;
for(int i=1;i<=n;i++){
    power=a*a;
    
    
}
 printf("%d",power);
}