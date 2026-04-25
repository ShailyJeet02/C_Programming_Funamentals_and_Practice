#include <stdio.h>
float meanDeviation(int arr[], int n)
{
    float sum = 0, mean, deviationSum = 0, diff;
    for (int i = 0; i < n; i++)
      sum += arr[i];
    mean = sum / n;
    for (int i = 0; i < n; i++)
    {
        diff = arr[i] - mean;
        if (diff < 0)
            diff = -diff;
        deviationSum += diff;
    }
    return deviationSum / n;
}
int main()
{
    int n;
    printf("ENTER NUMBERS of ELEMENTS : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d Elements : ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    float result = meanDeviation(arr, n);
    printf("Mean Deviation = %f ", result);
    return 0;
}