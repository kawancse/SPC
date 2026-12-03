// swap two elements in array 
#include <stdio.h>

int main() {
    int arr[50];
    int n,g;
    scanf("%d",&n);
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    for(int i =0;i+1<n;  i+=2) {
    g =arr[i];
        arr[i] =arr[i+1];
        arr[i+1]=g;
    }
    for (int i=0;i<n;i++) {
        printf("%d",arr[i]);
    }
    return 0;
}