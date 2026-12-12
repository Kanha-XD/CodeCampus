#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d %29s %f", &students[i].roll, students[i].name, &students[i].marks);
    }

    printf("\nStudent Details\n");
    for (int i = 0; i < 3; i++) {
        printf("%d %s %.2f\n", students[i].roll, students[i].name, students[i].marks);
    }

    return 0;
}