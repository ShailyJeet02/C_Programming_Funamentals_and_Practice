#include <stdio.h>
void rotateRight(int A[], int size)
{
    int i, temp;
    temp = A[size - 1];
    for (i = size - 1; i >= 0; i--)
    {
        A[i + 1] = A[i];
    }
    A[0] = temp;
}
int main()
{
    printf("Befor Rotation :  ");
    int a[] = {70, 25, 38, 46, 95};
    for (int i = 0; i <= 4; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    rotateRight(a, 5);
    printf("After Rotation :  ");
    for (int i = 0; i <= 4; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}