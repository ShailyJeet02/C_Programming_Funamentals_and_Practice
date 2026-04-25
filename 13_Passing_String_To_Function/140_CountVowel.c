#include <stdio.h>
#include<string.h>
int countVowels (char str[])
{
    int count = 0;
    for (int i = 0; str[i]; i++) {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z'){
            ch = ch + 32;
        }
        if (ch == 'a' || ch=='e'||  ch == 'e' ||  ch == 'i' || ch == 'o'
            || ch == 'u'){
            count++;
        }
    }
    return count;
}
int main()
{
    char str[100];
    printf("Enter a String: ");
    fgets(str, 100, stdin);
    int result = countVowels(str);
    printf("Number of vowels is : %d\n", result);
    return 0;
}