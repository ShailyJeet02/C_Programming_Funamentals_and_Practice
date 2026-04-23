#include<stdio.h>
#include<conio.h>
int main()
{
 int i=1,n;
 printf("Enter a number: ");
 scanf("%d",&n);
 i=n;
 while (i>=1)
 {
    printf("%d\n",i);
    i--;
 }
 getch();
}