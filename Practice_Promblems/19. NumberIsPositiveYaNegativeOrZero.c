#include <stdio.h>
#include <conio.h>
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);
    if (x > 0)
    {
        printf("Positive");
    }
    if (x <= -1)
    {
        printf("Negative");
    }
    if (x == 0)
    {
        printf("Zero");
    }
    getch();
}