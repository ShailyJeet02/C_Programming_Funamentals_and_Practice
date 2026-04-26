#include <stdio.h>

int main() {

    if (remove("file2.txt") == 0) {
        printf("File deleted successfully\n");
    } else {
        printf("Unable to delete file\n");
    }

    return 0;
}