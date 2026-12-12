#include <iostream>

int main() {
    int number, reversed = 0, digit;

    std::cout << "Enter a positive number: ";
    std::cin >> number;

    if (number < 0) {
        return 1;
    }

    while (number > 0) {
        digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }

    std::cout << "Reversed = " << reversed << '\n';
    return 0;
}