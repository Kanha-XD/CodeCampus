#include <iomanip>
#include <iostream>

int main() {
    int marks[5], total = 0;
    float average;
    char grade;

    for (int i = 0; i < 5; i++) {
        std::cout << "Enter marks for subject " << i + 1 << ": ";
        std::cin >> marks[i];
        total = total + marks[i];
    }

    average = total / 5.0f;

    if (average >= 90) {
        grade = 'A';
    } else if (average >= 80) {
        grade = 'B';
    } else if (average >= 70) {
        grade = 'C';
    } else if (average >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    std::cout << "Total = " << total << "/500\n";
    std::cout << "Average = " << std::fixed << std::setprecision(2) << average << '\n';
    std::cout << "Grade = " << grade << '\n';

    return 0;
}