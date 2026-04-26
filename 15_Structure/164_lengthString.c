#include <stdio.h>
#include <stdlib.h>

// Function to accept variable length string
char* readString() {
    char *str = malloc(1);   // initial memory
    char ch;
    int len = 0;

    while ((ch = getchar()) != '\n') {
        str = realloc(str, len + 2); // +1 char +1 '\0'
        str[len] = ch;
        len++;
    }

    str[len] = '\0';  // null terminate
    return str;
}

int main() {
    char *name;

    printf("Enter string: ");
    name = readString();

    printf("You entered: %s\n", name);

    free(name);   // release memory
    return 0;
}