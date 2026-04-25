#include <stdio.h>
#include <conio.h>
#include <string.h>
int main()
{
// without using strlen
    char str[50];
    puts("Enter your Name : ");
    fgets(str,50,stdin);
    int i;
    for (i = 0; str[i]; i++);
    printf("Length is : %d", i);

// using strlen()
    printf("\nusing strlen the Length is : %d", strlen(str));
// UPPERCASE()
    printf("\nString in Uppercase is : %s", strupr(str));
//  lowercase()
    printf("\nString in lowercase is : %s", strlwr(str));
// Reverse()
    printf("\nString in reverse is : %s", strrev(str));
// Copy ()
    char cop[50];
    strcpy(cop,str);
    printf("\nCopy of string is %s",cop);
//Concatenation()
    fgets(cop,50,stdin);
    strcat(str,cop);
    printf("concatenation is : %s",str);
//compare()
    if(strcmp(str,cop)==0)
       printf("Strings are equal ");
    else
       printf("Strings are not equal ");
   
    getch();
    return 0;
}