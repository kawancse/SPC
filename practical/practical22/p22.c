//43–44. 1D Array (Student Marks) and 2D Array (Matrix Addition)

#include <stdio.h>

int main() {
    int n, i, j, r, c;
    float marks[100], total = 0, avg, highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    avg = total / n;

    printf("Total: %.2f, Average: %.2f, Highest: %.2f, Lowest: %.2f\n",
           total, avg, highest, lowest);

    printf("\nEnter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);

    int A[10][10], B[10][10], Sum[10][10];

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("Matrix Addition Result:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d ", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
