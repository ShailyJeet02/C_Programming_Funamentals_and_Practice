#include<stdio.h>
int main()
{
    int arr[100],n;
    int *ptr;
    printf("Enter no of elements : ");
    scanf("%d",&n);
    printf("Enter %d elements : \n",n);
    for(int i=0;i<n;i++)
      scanf("%d",&arr[i]);
    ptr=arr+n-1;
    printf("Array Elements in Reverse :\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",*ptr);
        ptr--;
    }
    return 0;
}