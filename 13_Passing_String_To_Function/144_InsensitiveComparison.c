#include <stdio.h>
#include <string.h>

char tolower_char(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return (ch - 'A' + 'a');
    }
    return ch;
}

int compare_ignorecase(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        char c1 = tolower_char(s1[i]);
        char c2 = tolower_char(s2[i]);
        if (c1 != c2) {
            return 0; // Not equal
        }
        i++;
    }
    // Check if both strings ended at the same time
    if (s1[i] == '\0' && s2[i] == '\0') {
        return 1; // Equal
    }
    return 0; // Not equal (one is a substring of the other)
}

int main() {
    char str1[100], str2[100];

    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    if (compare_ignorecase(str1, str2)) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }
    return 0;
}