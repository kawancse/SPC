//     #include<stdio.h>
//     int main(){
//         int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         if(i%2==0){
//             printf(" even %d\n",i);
//         }
//          else{
//             printf(" odd  %d\n",i);
//          }
//     }
// }

//   #include<stdio.h>
//     int main(){
//         int n;
//         int positive=0;
//         int negative=0;
//         int zero=0;
//     for(int i=1;i<=10;i++){
//         scanf("%d",&n);
//         if(n>0){
//             printf("positive\n");
//             positive=positive+1;
//         }
//         else if(n<0){
//             printf("negative\n");
//             negative=negative+1;
//         }
//         else{
//         printf("zero\n");
//         zero=zero+1;
//         }
//     }
//     printf("%d %d %d",positive,negative,zero);
//     return 0;
// }

//     #include<stdio.h>
//     int main(){
//     //     int n;
//     // scanf("%d",&n);
//    for(int i=1;i<=50;i++){
//     if(i%3==0){
//         printf("%d\n",i);
//     }
//     else if(i%5==0){
//         printf("%d\n",i);
//     }

//    }
// }

//     #include<stdio.h>
//     int main(){
//     //     int n;
//     // scanf("%d",&n);
//    for(int i=1;i<=15;i++){
//     if(i%3==0){
//         printf("Fizz\n");

//     }
//     else if(i%5==0){
//         printf("Buzz\n");
//     }
//     else{
//         printf("%d\n",i);
//     }

//    }
// }

//     #include<stdio.h>
//     int main(){
//         int arr[5];
//     for(int i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//         if(arr[i]>=90){
//             printf("A\n");
//         }
//         else if(arr[i]>=75){
//             printf("B\n");
//         }
//         else if(arr[i]>=50){
//             printf("C\n");
//         }
//         else {
//             printf("Fail\n");
//         }
//     }

// }

//     #include<stdio.h>
//     int main(){
//         int arr[10];
//         int largest=0;
//     for(int i=0;i<10;i++){
//         scanf("%d",&arr[i]);
//        if(arr[i]>largest){
//         largest=arr[i];
//        }
//     }
//     printf("%d",largest);
// }

// only works for positive values

// q1 Take numbers as input until the user enters 0, then print the sum of all the positive numbers entered.
// q2 Find the sum of all even numbers and the sum of all odd numbers from 1 to 20.

// #include <stdio.h>
// int main()
// {
//   int n;
//   scanf("%d", &n);
//   int rev = 0;
//   int digit = 0;
//   int copy=n;
//   if (n > 0 && n < 10)
//   {
//     printf("Pallindrome");
//   }

//   else
//   {

//     while (n > 0)
//     {

//       digit = n % 10;
//       rev = rev * 10 + digit;
//       n = n / 10;
//     }
//     if (copy == rev)
//     {
//       printf("Palindrome");
//     }
//     else
//     {
//       printf("Not palindrome");
//     }
//   }
// }

// #include<stdio.h>
// #include<math.h>
// int main(){
// int n;
// scanf("%d",&n);
// int copy =n;
// int n1=n;
// int sum=0;
// int count =0;
// while(n1>0)
// {
 
//   n1=n1/10;
//    count++;
// }

// // printf("%d\n",count);
// while(n>0)
// {
//   sum=sum+pow(n%10,count);
// n=n/10;
// }
// printf("%d %d",sum,copy);
// if(copy==sum+1){
//   printf("Armstrong");
// }
// else{
//   printf("Not armstrong ");
// }
// }