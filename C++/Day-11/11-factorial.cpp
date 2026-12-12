#include <iostream>

int main() {
    int n, factorial = 1;

    std::cout << "Enter n (0-12): ";
    std::cin >> n;

    if (n < 0 || n > 12) {
        std::cout << "Enter a number from 0 to 12.\n";
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    std::cout << n << "! = " << factorial << '\n';
    return 0;
}