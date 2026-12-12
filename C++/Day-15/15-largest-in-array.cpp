#include <iostream>

int main() {
    int n, numbers[100], largest;

    std::cout << "Enter count (1-100): ";
    std::cin >> n;

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        std::cin >> numbers[i];
    }

    largest = numbers[0];

    for (int i = 1; i < n; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    std::cout << "Largest = " << largest << '\n';
    return 0;
}