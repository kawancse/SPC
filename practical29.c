//Count how many even and odd numbers are in an array.
// #include<stdio.h>
// int main(){
//     int n;
// scanf("%d",&n);
// int arr[n];
// int even=0;
// int odd=0;
// for(int i=0;i<n;i++){
//     scanf("%d",&arr[i]);
// }
// for(int  i=0;i<n;i++){
//     if(arr[i]%2==0){
//         printf("%d ",arr[i]);
//         even++;
//     }
//     else{
//         printf("%d ",arr[i]);
//         odd++;
//     }
// }
// printf("the numebr of even are%d the number of odds are%d",even,odd);
// }


//Search for a number x in an array and print its index (or -1 if not found).
#include<stdio.h>
int main(){
    int n;
    printf("enter the size of array");
scanf("%d",&n);
printf("enter the element you want to serch");
int x;
scanf("%d",&x);

int arr[n];
int index=-1;


for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);}

for(int i=0;i<n;i++){
  if(arr[i]==x){
//printf("%d",i);
index=i;
break;
  }
 
}
printf("%d",index);

return 0;
}