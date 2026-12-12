#include <iomanip>
#include <iostream>

int main() {
    float a, b;

    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Sum = " << a + b << '\n';
    std::cout << "Difference = " << a - b << '\n';
    std::cout << "Product = " << a * b << '\n';

    if (b != 0) {
        std::cout << "Quotient = " << a / b << '\n';
    } else {
        std::cout << "Cannot divide by zero.\n";
    }

    return 0;
}