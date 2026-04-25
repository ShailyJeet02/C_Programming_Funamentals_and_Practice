#include <stdio.h>
#include <conio.h>
int main()
{
    int sum = 0, i, a[5];
    float avg;
    printf("Enter 5 Number : ");
    for (i = 0; i <= 4; i++)
    {
        scanf("%d ", &a[i]);
    }
    for (i = 0; i <= 4; i++)
        sum = sum + a[i];
        avg = sum / 5.0;
    printf("Average  is : %f", avg);
    getch();
    return 0;
}