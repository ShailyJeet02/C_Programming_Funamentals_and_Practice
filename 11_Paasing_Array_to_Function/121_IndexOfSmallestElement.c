#include <stdio.h>
int minValueIndex(int A[], int size)
{
    int i, min, minIndex;
    min = A[0];
    minIndex = 0;
    for (i = 0; i < size; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
            minIndex = i;
        }
    }
    return minIndex;
}
int main()
{
    int n, i;
    printf("Enter the size of the arrays: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d elements ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Index of the smallest elements is :  %d", minValueIndex(a, n));
    return 0;
}