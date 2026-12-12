#include <iomanip>
#include <iostream>

int main() {
    float radius, area;
    float pi = 3.14159f;

    std::cout << "Enter radius: ";
    std::cin >> radius;

    area = pi * radius * radius;

    std::cout << "Area = " << std::fixed << std::setprecision(2) << area << '\n';
    return 0;
}