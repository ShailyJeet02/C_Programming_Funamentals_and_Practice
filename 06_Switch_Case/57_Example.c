#include <stdio.h>
#include <conio.h>
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    switch (x)
    {
    case 1:
        printf("One ");
    case 2:
        printf("Two ");
    case 3:
        printf("Three ");
    case 4:
        printf("Four ");
    case 5:
        printf("Five ");
    default:
        printf("invalid Number.");
    }
}