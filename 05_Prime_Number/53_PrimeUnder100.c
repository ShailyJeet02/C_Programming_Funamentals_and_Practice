#include <stdio.h>
#include <conio.h>
int main()
{
    int i, num, count;
    for (num = 1; num <= 100; num++)
    {
        count = 0;
        for (i = 2; i <= num; i++)
        {
            if (num % i== 0)
                count++;
        }
        if (count != 0)
            printf("%d  ", num);
    }
    getch();
}