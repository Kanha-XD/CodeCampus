#include <iomanip>
#include <iostream>

int main() {
    int n, numbers[100], sum = 0;
    float average;

    std::cout << "Enter count (1-100): ";
    std::cin >> n;

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        std::cin >> numbers[i];
        sum = sum + numbers[i];
    }

    average = static_cast<float>(sum) / n;

    std::cout << "Sum = " << sum << '\n';
    std::cout << "Average = " << std::fixed << std::setprecision(2) << average << '\n';
    return 0;
}