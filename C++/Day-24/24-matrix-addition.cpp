#include <iostream>

int main() {
    int a[2][2], b[2][2];

    std::cout << "Enter 4 values for matrix A:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            std::cin >> a[i][j];
        }
    }

    std::cout << "Enter 4 values for matrix B:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            std::cin >> b[i][j];
        }
    }

    std::cout << "Sum:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            std::cout << a[i][j] + b[i][j] << ' ';
        }
        std::cout << '\n';
    }

    return 0;
}