#include <stdio.h>

int square(int number) {
    return number * number;
}

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    printf("Square = %d\n", square(number));
    return 0;
}