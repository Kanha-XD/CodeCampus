#include <iostream>

int main() {
    int number = 25;
    int *pointer = &number;

    std::cout << "Value = " << number << '\n';

    *pointer = 40;

    std::cout << "Updated value = " << number << '\n';
    return 0;
}