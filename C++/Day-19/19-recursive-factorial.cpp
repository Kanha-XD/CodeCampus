#include <iostream>

int factorial(int n) {
    if (n == 0) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {
    int n;

    std::cout << "Enter n (0-12): ";
    std::cin >> n;

    if (n < 0 || n > 12) {
        return 1;
    }

    std::cout << n << "! = " << factorial(n) << '\n';
    return 0;
}