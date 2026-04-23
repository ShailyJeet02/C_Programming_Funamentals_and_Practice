#include<stdio.h>
#include<conio.h>
int main()
{
 int i=1,sum=0,n;
 printf("Enter a number");
 scanf("%d",&n);
 while (i<=n)
 sum = sum+i;
 {
    printf("sum is %d",sum);
    i++;
 }
 getch();
}