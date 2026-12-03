// product of elements in array
#include <stdio.h>

int main(){
    int arr[]={2,3,4,5};
    int n=4;
    int product = 1;

    for (int i = 0; i < n; i++) {
        product=product*arr[i];
    }
    printf("Product=%d\n",product);
    return 0;
}