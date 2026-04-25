#include <stdio.h>
#include <conio.h>
#include <string.h>
int main()
{
    char str[40];
    int i;
    printf("Enter your name : ");
    for (i = 0; i <= 39; i++)
    {
//getche() - character input function hai 
//ye sirf character read karta hai or turant screen pe print kra deta hai pr string nhi padh skata hai 
//This is outdated hai not workin on mordern IDE
        str[i] = getche();
        if (str[i] == 13)
            break;
    }
    str[i] = '\0';
    printf("\n%s", str);
    return 0;
}