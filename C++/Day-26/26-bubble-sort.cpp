#include <iostream>

int main() {
    int n, numbers[100], temp;

    std::cout << "Enter count (1-100): ";
    std::cin >> n;

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        std::cin >> numbers[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    std::cout << "Sorted: ";
    for (int i = 0; i < n; i++) {
        std::cout << numbers[i] << ' ';
    }

    std::cout << '\n';
    return 0;
}