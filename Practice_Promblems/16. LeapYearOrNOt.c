#include <stdio.h>
#include <conio.h>
int main()
{
    int year;
    printf("Enter a number : ");
    scanf("%d", &year);
    if (year % 100)
    {
        if (year % 4)
            printf("Not a Leap year");
        else
            printf("Leap year");
    }
    else
    {
        if (year % 400)
            printf("Not a Leap year");
        else
            printf("Leap year");
    }
    // printf(year%100?year%4?"Not a leap year":"Leap year":year%400?"Not a leap year":"Leap year");
    getch();
}