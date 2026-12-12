#include <stdio.h>

int main() {
    int number = 25;
    int *pointer = &number;

    printf("Value = %d\n", number);

    *pointer = 40;

    printf("Updated value = %d\n", number);
    return 0;
}