// #include <stdio.h>
// int main()
// {
// int a,b;
//     scanf("%d %d",&a,&b);
//     int arr[a][b];
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//         scanf("%d",&arr[i][j]);
//         }
       
//     }

//     for(int j=0;j<b;j++){
//         for(int i=0;i<a;i++){
//       if(i==a-1){
//         printf("%d",arr[i][j]);
//       }
//       else{
     
//         printf("%d",arr[j][i]);
//       }
//         }
//        printf("\n");
//     }
   
//     return 0;
// }
#include <stdio.h>
int main()
{
int r1,c1,r2,c2;
    scanf("%d %d",&r1,&c1);
    int arr[r1][c1];
    int arr2[r2][c2];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    scanf("%d %d",&r2,&c2);
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&arr2[i][j]);
        }
        if(r2!=c1){
            printf("Multiplication not possible");
        }
    }
    
    
    return 0;
}