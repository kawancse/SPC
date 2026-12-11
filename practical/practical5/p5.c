#include <stdio.h>

int global_count = 100;

int main() {
    const float tax_rate = 0.18f;
    int item_quantity = 5;
    float unit_price = 250.50f;
    char grade_letter = 'A';

    printf("Global count: %d\n", global_count);
    printf("Quantity: %d, Price: %.2f, Grade: %c\n", item_quantity, unit_price, grade_letter);
    printf("Tax rate constant: %.2f\n", tax_rate);

    {
        int local_block_var = 42;
        int global_count = 10;
        printf("Inner block local_block_var: %d\n", local_block_var);
        printf("Inner shadowed global_count: %d\n", global_count);
    }

    printf("Outer global_count: %d\n", global_count);
    return 0;
}
