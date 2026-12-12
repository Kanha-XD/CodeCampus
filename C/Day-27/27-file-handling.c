#include <stdio.h>

int main() {
    FILE *file;
    char text[100];

    file = fopen("notes.txt", "w");
    fprintf(file, "Welcome to CodeCampus!");
    fclose(file);

    file = fopen("notes.txt", "r");
    fgets(text, sizeof(text), file);
    printf("%s\n", text);
    fclose(file);

    return 0;
}