#include <stdio.h>

int factorial(int n) {
    if (n == 0) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {
    int n;

    printf("Enter n (0-12): ");
    scanf("%d", &n);

    if (n < 0 || n > 12) {
        return 1;
    }

    printf("%d! = %d\n", n, factorial(n));
    return 0;
}