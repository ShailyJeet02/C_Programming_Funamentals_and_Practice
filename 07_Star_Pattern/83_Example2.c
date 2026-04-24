#include <stdio.h>
#include <conio.h>
int main()
{
    int i, j, lines;
    printf("Enter a Number : ");
    scanf("%d", &lines);
    for (i = 1; i <= lines; i++)
    {
        for (j = 1; j <= lines; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}