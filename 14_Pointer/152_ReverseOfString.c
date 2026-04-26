#include<stdio.h>
int main()
{
    char str[100];
    char *start,*end;
    char temp;
    printf("Enter a String : ");
    fgets(str,100,stdin);
    start=str;
    end=str;
    while(*end!='\0'&& *end!='\n')
       end++;
    end--;
    while (start<end)
    {
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
    printf("Reverse string : %s",str);
    return 0;
}