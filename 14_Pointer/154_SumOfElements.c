#include<stdio.h>
int main()
{
    int arr[100],n,sum=0;
    int *ptr;
    printf("Enter numbers of elements : ");
    scanf("%d",&n);
    printf("Enter %d Elements : ",n);
    for(int i=0;i<n;i++)
      scanf("%d",&arr[i]);
    ptr=arr;
    for(int i=0;i<n;i++)
    {
        sum = sum+*ptr;
        ptr++;
    }
    printf("Sum of array elements = %d ",sum);
    return 0;
}