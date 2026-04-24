#include <stdio.h>
int armstrong(int);
int main()
{
    int x, result;
    printf("Enter a number: ");
    scanf("%d", &x);
    result = armstrong(x);
    if (result == 1)
        printf("Armstrong Number.");
    else
        printf("Not Armstrong Number");
    return 0;
}
int armstrong(int num)
{
    int rem, temp, sum = 0;
    temp = num;
    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }
    if (num == sum)
        return 1;
    else
        return 0;
}
