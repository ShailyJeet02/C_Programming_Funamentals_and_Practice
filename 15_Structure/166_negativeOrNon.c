#include <stdio.h>
#include <stdlib.h>

// Function to separate negative and non-negative values
void separateArray(int arr[], int n) {
    int i;
    int posCount = 0, negCount = 0;

    // Step 1: Count values
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0)
            posCount++;
        else
            negCount++;
    }

    // Step 2: Create arrays using DMA
    int *posArr = (int*) malloc(posCount * sizeof(int));
    int *negArr = (int*) malloc(negCount * sizeof(int));

    int p = 0, q = 0;

    // Step 3: Store values
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0)
            posArr[p++] = arr[i];
        else
            negArr[q++] = arr[i];
    }

    // Step 4: Print results
    printf("Non-negative array: ");
    for (i = 0; i < posCount; i++)
        printf("%d ", posArr[i]);

    printf("\nNegative array: ");
    for (i = 0; i < negCount; i++)
        printf("%d ", negArr[i]);

    // Step 5: Free memory
    free(posArr);
    free(negArr);
}

int main() {
    int arr[] = {5, -2, 0, -7, 8, -1};
    int n = sizeof(arr) / sizeof(arr[0]);

    separateArray(arr, n);

    return 0;
}