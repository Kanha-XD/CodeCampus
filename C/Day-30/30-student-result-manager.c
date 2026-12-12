#include <stdio.h>

struct Student {
    char name[30];
    int marks[3];
};

int main() {
    struct Student student;
    int choice, entered = 0;
    int total;
    float average;
    char grade;

    while (1) {
        printf("\n1. Enter Result\n");
        printf("2. Display Result\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter student name: ");
            scanf(" %29[^\n]", student.name);

            for (int i = 0; i < 3; i++) {
                printf("Enter marks for subject %d: ", i + 1);
                scanf("%d", &student.marks[i]);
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

                printf("\nName    : %s\n", student.name);
                printf("Total = %d/300\n", total);
                printf("Average : %.2f\n", average);
                printf("Grade   : %c\n", grade);
            } else {
                printf("Enter result first.\n");
            }
        } else if (choice == 3) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}