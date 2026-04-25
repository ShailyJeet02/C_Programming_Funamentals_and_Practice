#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    // Length
    char str[20];
    printf("Enter strings : ");
    fgets(str, 20, stdin);
    int i, len = 0;
    for (i = 0; str[i]; i++)
        len++;
    printf("Length of Strings are : %d", len);

    // Uppercase
    //  for( i=0;str[i];i++)
    //       str[i]=toupper(str[i]);
    for (i = 0; str[i]; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
    }
    printf("\nIn Uppercase is : %s", str);

    // Lowercase
    // for (i = 0; str[i]; i++)
    //     str[i] = tolower(str[i]);
    for (i = 0; str[i]; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }
    printf("\nIn lowercase is : %s", str);

    // Reverse

    for (i = 0; str[i]; i++)
        ;
    char j = i - 1;
    for (i = 0; i < j; i++, j--)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    printf("\nReverse String : %s ", str);



}