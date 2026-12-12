#include <iostream>
#include <string>

struct Student {
    int roll;
    std::string name;
    float marks;
};

int main() {
    Student students[3];

    for (int i = 0; i < 3; i++) {
        std::cout << "Enter roll, name and marks: ";
        std::cin >> students[i].roll >> students[i].name >> students[i].marks;
    }

    std::cout << "\nStudent Details\n";
    for (int i = 0; i < 3; i++) {
        std::cout << students[i].roll << ' ' << students[i].name << ' ' << students[i].marks
                  << '\n';
    }

    return 0;
}