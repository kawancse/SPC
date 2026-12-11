//35–36. Fibonacci, Sum of Even Numbers, and break/continue/goto

//(a) First 10 Fibonacci Numbers

#include <stdio.h>

int main() {
    int a = 0, b = 1, next, i;
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}


//(b) Sum of Even Numbers Till N

#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}


//(c) break, continue, and goto in a Loop

#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 6) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
loop_start:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop_start;
    }
    printf("\n");

    return 0;
}