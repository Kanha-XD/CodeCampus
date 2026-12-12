#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student student;

    printf("Enter roll number, name and marks: ");
    scanf("%d %29s %f", &student.roll, student.name, &student.marks);

    printf("Roll = %d\n", student.roll);
    printf("Name = %s\n", student.name);
    printf("Marks = %.2f\n", student.marks);

    return 0;
}