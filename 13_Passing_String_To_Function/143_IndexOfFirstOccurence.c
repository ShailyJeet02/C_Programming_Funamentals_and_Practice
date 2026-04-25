#include <stdio.h>
#include <string.h>

int FirstIndex(char str[], char ch)
{
    for (int i = 0; str[i]; i++)
    {
        if (str[i] == ch)
            return i;
        
        // i++;
    }
    return -1;
}
int main()
{
    char str[100], ch;
    printf("Enter String: ");
    fgets(str, 100, stdin);
    printf("Enter character: ");
    scanf("%c", &ch);
    int index = FirstIndex(str, ch);
    if (index == -1)
        printf("character not found!");
    else
        printf("First occurrence index: %d", index);
    return 0;
}