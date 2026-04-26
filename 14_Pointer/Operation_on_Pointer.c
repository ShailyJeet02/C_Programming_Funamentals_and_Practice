#include <stdio.h>
main()
{
    int x;
    int *ptr1, *ptr2;
    x=10;
    ptr1=&x;
    ptr2=ptr1+6;

    printf("Value of x=%d\n",x);
    printf("Content of ptrl1 = %d\n",ptr1);
    printf("Address of ptrl1 = %d\n",ptr1);
    printf("Address of ptr2 = (ptr1+6) = %u\n",ptr2);
    printf("Contents of ptr2 = %d\n", ptr2);
}
