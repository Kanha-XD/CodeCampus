#include <iostream>
#include <string>

int main() {
    std::string text;

    std::cout << "Enter text: ";
    std::getline(std::cin, text);

    std::cout << "Length = " << text.length() << '\n';
    return 0;
}