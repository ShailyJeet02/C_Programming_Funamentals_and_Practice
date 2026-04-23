#include <stdio.h>
#include <conio.h>
int main()
{
    int i, x, count = 0;
    printf("Enter a Number ");
    scanf("%d", &x);
    if (x == 0)
        printf("There are only  1 digits in your numbers.", count);
    else
    {
        while (x != 0)
        {
            x = x / 10;
            count++;
        }
        printf("There are %d digits in your numbers.", count);
    }
    getch();
}
