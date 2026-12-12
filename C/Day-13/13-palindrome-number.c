#include <stdio.h>

int main() {
    int number, original, reversed = 0, digit;

    printf("Enter a positive number: ");
    scanf("%d", &number);

    if (number < 0) {
        return 1;
    }

    original = number;

    while (number > 0) {
        digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }

    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}