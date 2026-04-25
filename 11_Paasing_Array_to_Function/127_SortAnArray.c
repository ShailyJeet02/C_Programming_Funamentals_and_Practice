#include <stdio.h>
void sortArray(int arr[], int n)
{
    int i, j, temp=0;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void printArray(int arr[],int n)
{
     for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main()
{
    int n;
    printf("Enter the size of Elements : ");
    scanf("%d", &n);

    int arr[n];

    printf("Entered %d Elements for the Array  : \n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Element %d is : ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Original Array is : ");
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    printArray(arr,n);
    sortArray(arr, n);
    printf("Sorted Array : ");
    printArray(arr,n);
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    // printf("\n");
    return 0;
}