#include<stdio.h>
#include<conio.h>
int main()
{
    int rev,num,rem=0;
    printf("Enter a Number ");
    scanf("%d",&num);
    while (num != 0)
    {
        rem = num%10;
        rev = rev*10+rem;
        num = num/10;
    }
    printf("Reverse number is %d",rev);
 getch();
}