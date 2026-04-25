#include <stdio.h>
void printDistinctElements(int arr[], int size)
{
    printf("Distinct Elements are :  ");
    for (int i = 0; i < size; i++)
    {
        int IsDistinct = 1;
        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                IsDistinct = 0;
                break;
            }
        }
        
            if (IsDistinct == 1)
                printf("%d ", arr[i]);
    }
    printf("\n");
}
int main()
{

 //Bydefault input


    // int myArray[] = {10, 20, 10, 30, 40, 20, 50, 10};
    // int arraySize = sizeof(myArray) / sizeof(myArray[0]);
    // printDistinctElements(myArray, arraySize);
    // return 0;




    //Taking input from user
    int n; 
    printf("Enter Size of array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d Elements : \n",n);
    for (int i = 0; i < n; i++)
        scanf("%d",&arr[i]);
    printDistinctElements(arr,n);
    return 0;
}