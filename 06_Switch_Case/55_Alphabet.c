#include <stdio.h>
int main()
{
    int ch;
    printf("Enter a Character: ");
    scanf("%c", &ch);

    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':  //vowels in Uppercase
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("It's a vowel.\\n");
        break;
    default:
        printf("It's a consonant. \\n");
        break;
    }
}