#include <stdio.h>
void givenNumber(int, int);
int main()
{
    int start, end;
    printf("Enter a starting Number : ");
    scanf("%d", &start);
    printf("Enter the last number : ");
    scanf("%d", &end);
    printf("Prime number between %d and %d are : ", start, end);
    givenNumber(start, end);
    return 0;
}
void givenNumber(int n1, int n2)
{
    int i, j, count;
    for (i = n1; i <= n2; i++)
    {
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
                count++;
        }
        if (count == 2)
            printf("%d ", i);
    }
}