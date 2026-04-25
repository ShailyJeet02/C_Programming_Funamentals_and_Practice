#include<stdio.h>
#include<string.h>

int countOcc (char str[], char ch)
{
    int count = 0;
    for (int i = 0; str[i]; i++)
    {
        if (str[i] == ch)
            count++;
    }
    return count;
}
int main ()
{
    char str[100];
    char ch;
    printf("Enter a string = ");
    fgets (str, 100, stdin);
    printf("Enter character to count: ");
    scanf("%c", &ch);
    int result = countOcc(str,ch);
    printf("'%c' occurs %d times \n", ch, result);
    return 0;
}
