#include<stdio.h>
#include<string.h>
void swapString(char *str1,char *str2)
{
    char temp[20];
    // strcpy(temp,str1);
    // strcpy(str1,str2);
    // strcpy(str2,temp);
    int i=0;
    while(str1[i])
    {
        temp[i]=str1[i];
        i++;
    }
    temp[i]='\0';
    i=0;
    while(str2[i])
    {
        str1[i]=str2[i];
        i++;
    }
    str1[i]='\0';
    i=0;
    while(temp[i])
    {
        str2[i]=temp[i];
        i++;
    }
    str2[i]='\0';
}
int main()
{
    char s1[20];
    printf("Enter first Strings : ");
    fgets(s1,20,stdin);
    char s2[20];
    printf("Enter second Strings : ");
    fgets(s2,20,stdin);
    printf("Before swap : \n");
    printf("s1 = %s ",s1);
    printf("s2 = %s\n",s2);
    swapString(s1,s2);
    printf("After swap : \n");
    printf("s1 = %s ",s1);
    printf("s2 = %s\n",s2);
}