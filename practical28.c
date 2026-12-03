#include<stdio.h>
 int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int brr2[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        
       // printf("%d",&arr2[i]);
    }
    int a=n-1;
  
    for(int i=0;i<n;i++){
    brr2[i]=arr[a];
    a--;
    }
    for(int i=0;i<n;i++){
      printf("%d",brr2[i]);
    }
 }