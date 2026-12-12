#include <iostream>

int main() {
    int n, numbers[100], largest, second, found = 0;

    std::cout << "Enter count (2-100): ";
    std::cin >> n;

    if (n < 2 || n > 100) {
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

    for (int i = 0; i < n; i++) {
        if (numbers[i] < largest) {
            if (found == 0 || numbers[i] > second) {
                second = numbers[i];
                found = 1;
            }
        }
    }

    if (found == 1) {
        std::cout << "Second largest = " << second << '\n';
    } else {
        std::cout << "No second largest number.\n";
    }

    return 0;
}