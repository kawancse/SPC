#include <stdio.h>

int main(){
    int n=5,i,j,k;

    for (i=1;i<=n;i++){
        for(j=1;j<=i-1;j++){
            printf(" ");
        }
        for(k=1;k<=2*(n-i)+1;k++) {
            printf("*");
        }
        printf("\n");
    }
for(i=2;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++)
        {
            printf("*");   }
        printf("\n");
    }

    return 0;
}