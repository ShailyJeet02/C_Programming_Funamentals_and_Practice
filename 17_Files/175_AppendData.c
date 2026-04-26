#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("file1.txt", "a");

    if (fp == NULL) {
        printf("Error opening file\n");
        return 0;
    }

    fprintf(fp, "This line is added later.\n");

    fclose(fp);
    printf("Data appended successfully\n");

    return 0;
}