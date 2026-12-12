#include <stdio.h>

int main() {
    char text[100];
    int length = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }

    printf("Length = %d\n", length);
    return 0;
}