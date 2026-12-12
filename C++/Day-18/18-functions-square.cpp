#include <iostream>

int square(int number) {
    return number * number;
}

int main() {
    int number;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    std::cout << "Square = " << square(number) << '\n';
    return 0;
}