#include <stdio.h>
void sortArray(int *ptr, int size)
{
    int i, j, temp;
    for (i = 0; i < size - 1; i++)
    {
        for (j = i+1; j < size; j++)
        {
            if (*(ptr + i) > *(ptr + j ))
            {
                temp = *(ptr + i);
                *(ptr + i) = *(ptr + j);
                *(ptr +j) = temp;
            }
        }
    }
}
int main()
{
    int arr[] = {4, 1, 6, 2, 3};
    int size = 5;
    sortArray(arr, size);
    for (int i = 0; i < size; i++)
        printf("%d ", *(arr + i));
    return 0;
}