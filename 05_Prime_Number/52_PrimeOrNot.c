#include <stdio.h>
#include <conio.h>
int main()
{

    int i,num,count;
    printf("Enter a Number : ");
    scanf("%d", &num);

    for(i=2;i<num;i++)
    {
        if(num%i==0)
           count++;
    }
    if(count!=0)
       printf("Not a Prime number");
    else
        printf("Prime number");
    



    /*
    int x, i;
    printf("Enter a Number : ");
    scanf("%d", &x);

    for (i = 2; i <= x - i; i++)
    {
        if (x % i == 0)
            break;
        if (i == x)
            printf("Is Prime.");
        else
            printf("Is NOt Prime.");
    }
    printf("\n");
    getch();
    */
}