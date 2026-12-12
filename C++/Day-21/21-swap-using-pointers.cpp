#include <iostream>

int main() {
    int a, b, temp;
    int *first, *second;

    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;

    first = &a;
    second = &b;

    temp = *first;
    *first = *second;
    *second = temp;

    std::cout << "After swap: " << a << ' ' << b << '\n';
    return 0;
}