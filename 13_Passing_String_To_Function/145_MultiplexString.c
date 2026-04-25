#include <stdio.h>
#include <ctype.h>

// Function to count vowels in one string
int countVowels(char str[]) {
    int i, count = 0;
    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch=='a' || ch=='e' || ch=='i'||  ch=='o'  ||ch=='u') {
            count++;
        }
    }
    return count;
}

int main() {
    int n, i;
    char str[10][50];

    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar(); // to clear buffer

    // Taking input of strings
    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i+1);
        gets(str[i]);
    }

    int totalVowels = 0;

    // Count vowels in each string
    for (i = 0; i < n; i++) {
        int v = countVowels(str[i]);
        printf("Vowels in string %d = %d\n", i+1, v);
        totalVowels += v;
    }

    printf("Total vowels in all strings = %d\n", totalVowels);

    return 0;
}