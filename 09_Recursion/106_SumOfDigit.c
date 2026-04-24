#include <stdio.h>
int digit(int);
int main()
{
    int num, sum;
    printf("Enter a number : ");
    scanf("%d", &num);
    sum = digit(num);
    printf("Sum of  %d is  : %d", num, sum);
    return 0;
}
int digit(int num)
{
    if (num == 0)
        return 0;
    else
        return (num % 10) + digit(num / 10);
}
