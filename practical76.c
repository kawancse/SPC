#include<stdio.h>

int main() {
    int n;
    int arr[4];

    for(int i = 0; i < 4; i++) {
        scanf("%d", &arr[i]);
    }

    int max = arr[0];

    for(int i = 1; i < 4; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Largest number = %d", max);

    return 0;
}