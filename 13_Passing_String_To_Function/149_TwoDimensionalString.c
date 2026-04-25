#include <stdio.h>
int countVowels(char str[])
{
    int i = 0, count = 0;
    while (str[i])
    {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'a' || ch == 'a' || ch == 'I' ||ch=='O' ||ch=='U' )
        count++;
    }
    i++;
    return count;
}
int main()
{
    char str[5][50];
    int n,i ,total=0;
    printf("Enter Number of Strings : ");
    scanf("%d",&n);
    getchar();
    for(i=0;i<n;i++)
    {
        printf("Enter string %d",i+1);
        
    }
}