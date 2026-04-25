#include <stdio.h>
int main()
{
    int greater, i, a[10];
    printf("Enter 10 Numbers : ");
    for (i = 0; i <= 9; i++)
    {
        scanf("%d ", &a[i]);
    }
   greater = a[0];
    for (i = 0; i <= 9; i++)
  
    {   
        if (a[i] > greater)
            greater = a[i];
    }
    printf("Greatest element is : %d", greater);
    return 0;
}