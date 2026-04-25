#include<stdio.h>
#include<string.h>

int FindPattern (char str[], char pat[])
{
    int n = strlen(str);
    int m = strlen(pat);
    for (int i=0; i<=n-m; i++)
    {
        int j;
        for (j=0; j<m; j++)
        {
            if (str[i+j] != pat[j])
                break;
        }
        if (j == m)
            return i;
    }
    return -1;
}

int main()
{
    char str[100], pat[50];
    printf("Enter main string: ");
    fgets(str, 100, stdin);
    printf("Enter Pattern to find: ");
    fgets(pat, 100, stdin);
    int index = FindPattern(str, pat);
    if (index == -1)
    {
        printf("Pattern not found!\n");
    }
    else
    {
        printf("Pattern found at index: %d\n", index);
    }
    return 0;
}