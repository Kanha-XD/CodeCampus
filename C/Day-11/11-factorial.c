#include <stdio.h>

int main() {
    int n, factorial = 1;

    printf("Enter n (0-12): ");
    scanf("%d", &n);

    if (n < 0 || n > 12) {
        printf("Enter a number from 0 to 12.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    printf("%d! = %d\n", n, factorial);
    return 0;
}