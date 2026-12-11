//45–46. Find All Duplicates in an Integer Array

#include <stdio.h>

int main() {
    int arr[100], visited[100] = {0};
    int n, i, j, count;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}