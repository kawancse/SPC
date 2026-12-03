// minimum and maximum value of elememts in array 
#include <stdio.h>

int main() {
    int arr[] ={25,7,42,13,56,3};
    int n=6;
    int min =arr[0];
    int max =arr[0];
    for (int i=1;i<n;i++) {
        if (arr[i]<min){
            min = arr[i];
        }
        if (arr[i]>max){
            max=arr[i];
        }
    }
    printf("Minn>>  %d\n",min);
    printf("Max>>  %d\n",max); 
    return 0;
}