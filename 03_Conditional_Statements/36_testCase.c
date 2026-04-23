#include<stdio.h>
#include<conio.h>
int main()
{
    int i=1,n;
    printf("enter a number ");
    scanf("%d",&n);

    while (i<=n)
    {
        printf("%d\n",i*i);
        i++;
    }
 getch();  
}