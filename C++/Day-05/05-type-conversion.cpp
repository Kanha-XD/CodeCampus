#include <iomanip>
#include <iostream>

int main() {
    int total = 7;
    float average = static_cast<float>(total) / 2;

    std::cout << "Integer division = " << total / 2 << '\n';
    std::cout << "Floating-point division = " << std::fixed << std::setprecision(2) << average
              << '\n';

    return 0;
}