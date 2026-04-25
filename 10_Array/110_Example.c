#include <stdio.h>
#include <conio.h>
int main()
{
    int a[5];
    int i,sum=0,sqr;
    float avg;
    printf("Enter 5 numbers: ");
    for (int i = 0; i <5; i++)
    {
        scanf("%d ", &a[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        // if(a[i]%2==0)
        //       printf("\n%d is even number",a[i]);
        // else
        //    printf("\n%d is odd number",a[i]);
       // printf("%d ",a[i]*a[i]);
        // sum=sum+a[i];
        // avg=sum/5.0;
        //sqr=a[i]*a[i];
     printf("a[%d]= %d \n", i, a[i]);
    }
      //printf("\nSum is %d",sum);
   //printf("\nAVERAGE  is %f",avg);
    // printf("\nSquare is %d",sqr);
//("")
    getch();
    return 0;
}