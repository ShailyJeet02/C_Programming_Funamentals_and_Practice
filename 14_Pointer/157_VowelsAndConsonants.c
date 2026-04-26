#include<stdio.h>
int main()
{
    char str[100];
    char *ptr;
    int vowels=0,consonants=0;
    printf("Enter a String : ");
    fgets(str,100,stdin);
    ptr=str;
    while(*ptr)
    {
        if((*ptr>='A' && *ptr<='Z')||(*ptr>='a' && *ptr<='z'))
        {
            if(*ptr=='A'||*ptr=='E'||*ptr=='I'||*ptr=='O'||*ptr=='U'||*ptr=='a'||*ptr=='e'||*ptr=='i'||*ptr=='A'||*ptr=='o'||*ptr=='u')
                vowels ++;
            else
               consonants++;
        }
        ptr ++;
    }
    printf("Vowels = %d ",vowels);
    printf("Consonants = %d ",consonants);
    return 0;
}