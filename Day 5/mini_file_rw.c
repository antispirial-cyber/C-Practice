#include <stdio.h>

int main() {
    FILE *fp;

    // Write to file
    fp = fopen("test.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fprintf(fp, "Hello, File Handling!\n");
    fclose(fp);

    // Read from file
    fp = fopen("test.txt", "r");
    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }
    fclose(fp);

    return 0;
}
