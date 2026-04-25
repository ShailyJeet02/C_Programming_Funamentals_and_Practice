#include <string.h>
#include <stdio.h>
void comstrings(char s1[], char s2[])
{
    int result = strcmp(s1, s2);
    if (result == 0)
    {
        printf("Both strings are equal\n");
    }
    else if (result > 0)
    {
        printf("First string is greater than second string.");
    }
    else
    {
        printf("First string is smaller than second string.");
    }
}

int main()
{
    char s1[20], s2[20];
    printf("Enter first string : ");
    fgets(s1,20,stdin);
    printf("Enter second string : ");
    fgets(s2, 20, stdin);
    comstrings(s1, s2);
    return 0;
}