#include<stdio.h>
#include<string.h>
int countWords(char str[]) {
    int count = 0;
    int i = 0;
    while (str[i] == ' ') {
        i++;
    }
    while (str[i]) {
        if (str[i] != ' ' && (str[i-1] == ' ' || i == 0)) {
            count++;
        }
        i++;
    }
    return count;
}

int main() {
    char str[100];
    printf("Enter string: ");
    fgets(str, 100, stdin);
    int result = countWords(str);
    printf("Total words are: %d", result);
    return 0;
}