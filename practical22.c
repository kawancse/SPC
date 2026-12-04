//=================================PASSING FUNTIONS IN ARRAY================================================
#include <stdio.h>

int secondLargest(int arr[], int n) {
    int max = arr[0];
    int second = -1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            second = max;
            max = arr[i];
        }
        else if (arr[i] < max && arr[i] > second) {
            second = arr[i];
        }
    }

    return second;
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = secondLargest(arr, n);

    printf("Second Largest = %d", result);

    return 0;
}
