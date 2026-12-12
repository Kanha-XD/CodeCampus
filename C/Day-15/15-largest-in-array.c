#include <stdio.h>

int main() {
    int n, numbers[100], largest;

    printf("Enter count (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    largest = numbers[0];

    for (int i = 1; i < n; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    printf("Largest = %d\n", largest);
    return 0;
}