#include <iostream>

int main() {
    int n, numbers[100], target, found = 0;

    std::cout << "Enter count (1-100): ";
    std::cin >> n;

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        std::cin >> numbers[i];
    }

    std::cout << "Enter number to search: ";
    std::cin >> target;

    for (int i = 0; i < n; i++) {
        if (numbers[i] == target) {
            std::cout << "Found at index " << i << '\n';
            found = 1;
            break;
        }
    }

    if (found == 0) {
        std::cout << "Not found.\n";
    }

    return 0;
}