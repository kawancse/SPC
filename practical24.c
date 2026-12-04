//   count the number of elements in given array greater than a given number x 

#include<stdio.h>
int main(){
    int n;
    printf("enetr the size of array\n");
scanf("%d",&n);
int x;

printf("enter your number\n");
scanf("%d",&x);
int kwn[n];
printf("enter your array elements\n");
for(int i=0;i<n;i++){
    scanf("%d",&kwn[i]);
}
int count=0;
for (int i=0;i<n;i++){
if(kwn[i]>x){
    count++;
}
}
printf("%d",count);
}
