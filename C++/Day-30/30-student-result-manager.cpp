#include <iostream>
#include <string>

struct Student {
    std::string name;
    int marks[3];
};

int main() {
    Student student;
    int choice, entered = 0;
    int total;
    float average;
    char grade;

    while (true) {
        std::cout << "\n1. Enter Result\n";
        std::cout << "2. Display Result\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "Enter student name: ";
            std::cin.ignore();
            std::getline(std::cin, student.name);

            for (int i = 0; i < 3; i++) {
                std::cout << "Enter marks for subject " << i + 1 << ": ";
                std::cin >> student.marks[i];
            }

            entered = 1;
        } else if (choice == 2) {
            if (entered == 1) {
                total = 0;

                for (int i = 0; i < 3; i++) {
                    total = total + student.marks[i];
                }

                average = total / 3.0f;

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

                std::cout << "\nName    : " << student.name << '\n';
                std::cout << "Total = " << total << "/300\n";
                std::cout << "Average : " << average << '\n';
                std::cout << "Grade   : " << grade << '\n';
            } else {
                std::cout << "Enter result first.\n";
            }
        } else if (choice == 3) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }

    return 0;
}