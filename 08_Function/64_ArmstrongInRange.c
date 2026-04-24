#include <stdio.h>
int givenNumber(int);
int main()
{
    int start, end, num;
    printf("Enter a starting Number : ");
    scanf("%d", &start);
    printf("Enter the last number : ");
    scanf("%d", &end);
    printf("Armstrong number between %d and %d are : ", start, end);
    for (num = start; num <= end; num++)
    {
        if (givenNumber(num) == 1)
            printf("%d ", num);
    }
    return 0;
}
int givenNumber(int num)
{
    int rem, temp, sum;
    temp = num;
    sum = 0;
    while (num > 0)
    {
        rem = num % 10;
        sum = sum + rem * rem * rem;
        num = num / 10;
    }
    if (sum == temp)
        return 1;
    else
        return 0;
}