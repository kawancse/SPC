#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    int r = 5;
    float area = PI * SQUARE(r);
    printf("Radius: %d\n", r);
    printf("Area of circle: %.2f\n", area);
    return 0;
}