#include <stdio.h>
#include <string.h>
void sortCities(char city[][50], int n)
{
    char temp[50];
    int i, j; // Declare loop variables

    for (i = 0; i < n - 1; i++) // Correct loop condition
    {
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(city[i], city[j]) > 0) // Correct comparison condition for ascending order
            {
                // Swap the cities
                strcpy(temp, city[i]);
                strcpy(city[i], city[j]);
                strcpy(city[j], temp);
            }
        }
    }
}

int main()
{
    int  i;
    char city[10][50];

    printf("Enter the number of cities :\n ");
    

    // if (n > 10 || n <= 0) {
    //     printf("Invalid number of cities.\n");
    //     return 1;
    // }

    printf("Enter %d city names:\n");
    for (i = 0; i < 10; i++) {
        scanf("%s", city[i]);
    }

    sortCities(city, 10);

    printf("\nCities in sorted order:\n");
    for (i = 0; i < 10; i++) {
        printf("%s\n", city[i]);
    }

    return 0;
}