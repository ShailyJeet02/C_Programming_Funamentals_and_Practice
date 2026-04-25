#include<stdio.h>
#include<string.h>

int IsAlnum (char str[])
{
    int i=0;
    while (str[i] != '\0')
    {
        if ( (str[i]>='0' && str[i]<='9') ||
             (str[i]>='A' && str[i]<='Z') ||
             (str[i]>='a' && str[i]<='z') )
        {
            i++;
            return 0;
        }
        else
        {
            return 1;
        }
    }
   // return 1;
}

int main()
{
    char str[50];
    printf("Enter a string:");
    fgets(str, 50, stdin);
    char result =IsAlnum(str);
    if (result == 1)
    {
        printf("Alphanumeric.");
    }
    else
    {
        printf("Not Alphanumeric.");
    }
    return 0;
}