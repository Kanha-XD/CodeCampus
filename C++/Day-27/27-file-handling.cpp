#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream outputFile("notes.txt");
    outputFile << "Welcome to CodeCampus!";
    outputFile.close();

    std::ifstream inputFile("notes.txt");
    std::string text;

    std::getline(inputFile, text);
    std::cout << text << '\n';

    inputFile.close();
    return 0;
}