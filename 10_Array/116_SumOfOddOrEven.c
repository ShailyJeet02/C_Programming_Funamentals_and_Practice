#include <stdio.h>
#include <conio.h>
int main()
{
    int se = 0, so = 0, i, a[10];
    printf("Enter 10 Numbers : ");
    for (i = 0; i <= 9; i++)
    {
        scanf("%d ", &a[i]);
    }
    for (i = 0; i <= 9; i++)
    {
        if (a[i] % 2 == 0)
        {
             //Here print Even numbers Then numbers get add
            //printf(" %d ", a[i]);
            se = se + a[i];
        }
        else
        {
            //Here print odd numbers Then numbers get add
          //  printf(" %d ", a[i]);
            so = so + a[i];
        }
    }
    printf("\nSum of Even numbers is : %d\n", se);
    printf("\nSum of Odd numbers is : %d\n", so);
    getch();
    return 0;
}