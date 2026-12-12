#include <stdio.h>

int main() {
    int n, numbers[100], target, found = 0;

    printf("Enter count (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (numbers[i] == target) {
            printf("Found at index %d\n", i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Not found.\n");
    }

    return 0;
}