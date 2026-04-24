#include <stdio.h>
#include <conio.h>
int main()
{
    int dayNumber;
    printf("Enter a day number (1-7) : ");
    scanf("%d", &dayNumber);

    switch (dayNumber)
    {
    case 1:
        printf("Monday\n");
        break;
    case 2:
        printf("Tuesday\n ");
        break;
    case 3:
        printf("Wednesday\n ");
        break;
    case 4:
        printf("Thursday\n");
        break;
    case 5:
        printf("Friday\n ");
        break;
    case 6:
       printf("Saturday\n");
       break;
    default:
        printf("invalid Number.");
    }
}