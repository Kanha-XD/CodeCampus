#include <iostream>
#include <string>

struct Student {
    int roll;
    std::string name;
    float marks;
};

int main() {
    Student student;

    std::cout << "Enter roll number, name and marks: ";
    std::cin >> student.roll >> student.name >> student.marks;

    std::cout << "Roll = " << student.roll << '\n';
    std::cout << "Name = " << student.name << '\n';
    std::cout << "Marks = " << student.marks << '\n';

    return 0;
}