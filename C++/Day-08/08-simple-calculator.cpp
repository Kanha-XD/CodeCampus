#include <iomanip>
#include <iostream>

int main() {
    float a, b;
    char op;

    std::cout << "Enter expression (e.g. 9 * 3): ";
    std::cin >> a >> op >> b;

    std::cout << std::fixed << std::setprecision(2);

    switch (op) {
    case '+':
        std::cout << "Result = " << a + b << '\n';
        break;
    case '-':
        std::cout << "Result = " << a - b << '\n';
        break;
    case '*':
        std::cout << "Result = " << a * b << '\n';
        break;
    case '/':
        if (b != 0) {
            std::cout << "Result = " << a / b << '\n';
        } else {
            std::cout << "Cannot divide by zero.\n";
        }
        break;
    default:
        std::cout << "Invalid operator.\n";
    }

    return 0;
}