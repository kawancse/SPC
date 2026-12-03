#include <stdio.h>

int sum(int, int);

int main() {
int c = sum(5, 6);
printf("%d", c);

return 0;


}

int sum(int a, int b) {
return a + b;
}