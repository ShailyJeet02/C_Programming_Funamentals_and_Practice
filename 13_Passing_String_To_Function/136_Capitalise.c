#include <stdio.h>
#include <string.h>

void capitalize (char str[])
{
    for (int i=0; str[i]; i++)
    {
        if (str[i]>='a' && str[i]<='z')
        {
            str[i] -= 32;
        }
    }
}
void lowercase (char str[])
{
    for (int i=0; str[i]; i++)
    {
        if (str[i]>='A' && str[i]<='Z')
        {
            str[i] += 32;
        }
    }
}

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets (str, 100, stdin);
    capitalize (str);
    printf("Capitalized string : %s\n", str);
    lowercase (str);
    printf("Lowercase string : %s", str);
    return 0;
}