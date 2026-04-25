#include<stdio.h>
#include<string.h>
int main()
{
    //count occurrence of a given character in a given strings
   char ch,str[20];
   printf("enter a string : ");
   fgets(str,20,stdin);
   int count=0,i;
   printf("Enter a character to search : \n");
   scanf("%c",&ch);
   for (i = 0; str[i]; i++)
       {
        if(str[i]==ch)
          count ++;
       }
    printf("The character %c occurs %d times .",ch,count);
}