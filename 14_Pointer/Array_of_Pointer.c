#include <stdio.h>
int main ()
{
    int *arr[4];
    int i=3, j=5, k=7, m=9, n;
    arr[0] =&i;
    arr[1]=&j;
    arr[2]=&k;
    arr[3]=&m;
    for(n=0;n<=3;n++)
    {
        printf("%d",(arr[n]));
    }
}