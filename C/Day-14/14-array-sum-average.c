#include <stdio.h>

int main() {
    int n, numbers[100], sum = 0;
    float average;

    printf("Enter count (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
        sum = sum + numbers[i];
    }

    average = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}