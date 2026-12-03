// find the total number of pairs in the array whose sum is equal to the given value x.
//  #include<stdio.h>
//  int main(){
//      int n;
//     printf("enter the number of elemtns of your array\n");
//  scanf("%d",&n);

// int count=0;
// int x;
// printf("enter your number\n");
// scanf("%d",&x);
// int kwn[n];
// for(int i=0;i<n;i++){
//     scanf("%d",&kwn[i]);
//     for(int j=i+1;j<n;j++){
//         if(kwn[i]+kwn[j]==x){
// count++;
//         }
//     }
// }
//     printf("the total number of pairs are:>>%d",count);
// }

#include <stdio.h>

int main()
{
    int n, x, count = 0;
    printf("enter the size of array\n");
    scanf("%d", &n);
    printf("enter your number");
    scanf("%d", &x);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i=0;i<n;i++)
    {
        for (int j=i+1;j<n;j++)
        {
            if (arr[i]+arr[j]==x)
            {
                count++;
            }
        }
    }

    printf("%d\n", count);
    return 0;
}