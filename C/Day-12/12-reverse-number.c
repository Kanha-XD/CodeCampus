#include <stdio.h>

int main() {
    int number, reversed = 0, digit;

    printf("Enter a positive number: ");
    scanf("%d", &number);

    if (number < 0) {
        return 1;
    }

    while (number > 0) {
        digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }

    printf("Reversed = %d\n", reversed);
    return 0;
}