#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("file1.txt", "w");

    if (fp == NULL) {
        printf("Error opening file\n");
        return 0;
    }

    fprintf(fp, "Hello, this is first file program.\n");

    fclose(fp);
    printf("Data written successfully\n");

    return 0;
}