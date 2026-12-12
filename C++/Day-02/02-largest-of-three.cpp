#include <iostream>

int main() {
    int a, b, c, largest;

    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;

    largest = a;

    if (b > largest) {
        largest = b;
    }

    if (c > largest) {
        largest = c;
    }

    std::cout << "Largest = " << largest << '\n';
    return 0;
}