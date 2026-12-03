// ======================================BETTER WAY TO TAKE INPUTS IN ARRAY=========================================
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&arr[i]);
//     printf(" output %d",arr[i]);
// }
// printf("%d",arr[4]);
// }

//==========================================q1======================================================================
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int marks[n];
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&marks[i]);
//     if(marks[i]<35){
//     printf("%d\n",i);
//     }
// }
// }
//===============q2 cal sum of elements of array==============================================================================
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int prod=1;
for(int i=0;i<=n-1;i++){
    scanf("%d",&arr[i]);
    prod=prod*arr[i];
    }
    printf("%d",prod);
}