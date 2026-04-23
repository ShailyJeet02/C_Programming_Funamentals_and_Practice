#include <stdio.h>

int main()
{
    char ch;

    // Prompt the user to enter a character
    printf("Enter a character: ");

    // Read the character from the user
    scanf("%c", &ch);

    // Print the character and its ASCII value
    printf("ASCII value of %c = %d\n", ch, ch);
    // first ch = The first %c in the format string prints the character itself (the value stored in ch).
    // The second %d in the format string treats the char variable ch as an integer and prints its corresponding ASCII value.
    return 0; // Indicate successful program execution
}

/*{
   char x;
    printf("Enter a Character: ");
    scanf("%c",&x);
    printf("ASCII value of %c is %d", x,x);
    return 0;
}*/