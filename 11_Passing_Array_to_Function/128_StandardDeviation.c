#include <stdio.h>
#include <math.h>
float standardDeviation(int arr[], int n)
{
    float sum = 0, mean, varianceSum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    mean = sum / n;
    for (int i = 0; i < n; i++)
    {
        float diff = arr[i] - mean;
        varianceSum += diff * diff;
    }
    float variance = varianceSum / n;
    return sqrt(variance);
}
int main()
{
    // int arr[] = {2, 4, 4, 4, 5, 5, 7, 9};
    // int n = sizeof(arr) / sizeof(arr[0]);
    // float sd = standardDeviation(arr, n);
    // printf("Standard Deviation = %f ", sd);
    // return 0;

    int n;
    printf("Enter size of Array : ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter Elements : ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    float sd = standardDeviation(arr, n);
    printf("Standard Deviation = %f ", sd);
    return 0;
}