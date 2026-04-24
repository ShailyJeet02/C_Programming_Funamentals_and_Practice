#include <stdio.h>
#include <stdlib.h>
int main()
{
    int x, r, l, b, ar, n1, n2, n3;
    float A;

    while (1)
    {

        printf("\n1. Area of circle : ");
        printf("\n2. Area of rectangle : ");
        printf("\n3. Average of three Numbers : ");
        printf("\n4. Exit : ");

        printf("\n\nEnter a choice : ");
        scanf("%d", &x);

        switch (x)
        {
        case 1:
            printf("Enter a radius of a circle ");
            scanf("%d", &r);
            A = 3.14 * r * r;
            printf("Area of circle is %f", A);
            break;
        case 2:
            printf("Enter length and breadth of a rectangle ");
            scanf("%d%d", &l, &b);
            ar = l * b;
            printf("Area of Rectangle %d", ar);
            break;
        case 3:
            printf("Enter value of n1 , n2 and n3 ");
            scanf("%d%d%d", &n1, &n2, &n3);
            A = (n1 + n2 + n3) / 3.0;
            printf("Average of three Number is %f", A);
            break;
        case 4:
            printf("Exiting program. Goodbye!\n");
            exit(0);

        } // end of switch
    } // enf of while
}