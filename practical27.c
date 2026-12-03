// second largest element of array
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];

for(int i=0;i<=n-1;i++){
    scanf("%d",&arr[i]);
}
  int max=arr[0];
  int smax=0;
for(int i=0;i<n;i++){
   if(max<arr[i]){
    max=arr[i];
   }
   
    }
    for(int i=0;i<n;i++){
        if(max!=arr[i]&&smax<arr[i])
   smax=arr[i];
    }

    
    printf("the maximun element is %d\n",max);
    printf("the second maximun element is %d\n",smax);
}