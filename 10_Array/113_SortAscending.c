#include <stdio.h>
int main()
{
    int temp, a[10], i, j;
    printf("Enter 10 numbers");
    for(j=0; j<10; j++)
    {
        scanf("%d", &a[j]);
    }
    for (i=0; i<10; i++)
    {
        for(j=0; j<i; j++)
        {
            if (a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Sorted elements in Ascending order are: ");
    for (i=0; i<10; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}