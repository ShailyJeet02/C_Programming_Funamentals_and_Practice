#include <stdio.h>
#include <conio.h>
int main()
{
    int i, num, count;
    printf("Enter a Number : ");
    scanf("%d", &num);

    for (i = 2; i < num; i++)
    {
        if (num % i == 0)
            count++;
    }
    if (count != 0)
        printf("%d ", num);
    else
       printf(" ",num);

    getch();
}