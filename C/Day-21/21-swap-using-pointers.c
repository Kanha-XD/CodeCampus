#include <stdio.h>

int main() {
    int a, b, temp;
    int *first, *second;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    first = &a;
    second = &b;

    temp = *first;
    *first = *second;
    *second = temp;

    printf("After swap: %d %d\n", a, b);
    return 0;
}