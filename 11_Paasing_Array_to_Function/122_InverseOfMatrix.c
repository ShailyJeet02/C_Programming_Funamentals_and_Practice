#include <stdio.h>

// Function to calculate the determinant of a 3x3 matrix
float calculateDeterminant(float mat[3][3])
{
    float det = 0;
    det = mat[0][0] * (mat[1][1] * mat[2][2] - mat[1][2] * mat[2][1]) -
          mat[0][1] * (mat[1][0] * mat[2][2] - mat[1][2] * mat[2][0]) +
          mat[0][2] * (mat[1][0] * mat[2][1] - mat[1][1] * mat[2][0]);
    return det;
}

// Function to calculate the inverse of a 3x3 matrix
void calculateInverse(float mat[3][3], float inverse[3][3])
{
    float det = calculateDeterminant(mat);

    if (det == 0)
    {
        printf("Determinant is zero, inverse does not exist.\n");
        return;
    }

    float adj[3][3];

    // Calculate the adjugate matrix
    adj[0][0] = (mat[1][1] * mat[2][2] - mat[1][2] * mat[2][1]);
    adj[0][1] = -(mat[1][0] * mat[2][2] - mat[1][2] * mat[2][0]);
    adj[0][2] = (mat[1][0] * mat[2][1] - mat[1][1] * mat[2][0]);

    adj[1][0] = -(mat[0][1] * mat[2][2] - mat[0][2] * mat[2][1]);
    adj[1][1] = (mat[0][0] * mat[2][2] - mat[0][2] * mat[2][0]);
    adj[1][2] = -(mat[0][0] * mat[2][1] - mat[0][1] * mat[2][0]);

    adj[2][0] = (mat[0][1] * mat[1][2] - mat[0][2] * mat[1][1]);
    adj[2][1] = -(mat[0][0] * mat[1][2] - mat[0][2] * mat[1][0]);
    adj[2][2] = (mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0]);

    // Transpose the adjugate matrix and divide by the determinant to get the inverse
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            inverse[i][j] = adj[j][i] / det; // Note the adj[j][i] for transpose
        }
    }
}

// Function to print a 3x3 matrix
void printMatrix(float mat[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%f\t", mat[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    float matrix[3][3];
    float inverseMatrix[3][3];

    printf("Enter the elements of the 3x3 matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%f", &matrix[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");
    printMatrix(matrix);

    calculateInverse(matrix, inverseMatrix);

    if (calculateDeterminant(matrix) != 0)
    {
        printf("\nInverse Matrix:\n");
        printMatrix(inverseMatrix);
    }

    return 0;
}