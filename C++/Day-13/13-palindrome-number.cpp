#include <iostream>

int main() {
    int number, original, reversed = 0, digit;

    std::cout << "Enter a positive number: ";
    std::cin >> number;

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
        std::cout << original << " is a palindrome.\n";
    } else {
        std::cout << original << " is not a palindrome.\n";
    }

    return 0;
}