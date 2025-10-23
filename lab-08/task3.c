#include <stdio.h>

int main()
{
    int firstMatrix[3][3], secondMatrix[3][3], resultMatrix[3][3];
    int rowsA, colsA, rowsB, colsB;
    int i, j, k;

    printf("Enter rows and columns for first matrix (max 3x3): ");
    scanf("%d %d", &rowsA, &colsA);

    printf("Enter rows and columns for second matrix (max 3x3): ");
    scanf("%d %d", &rowsB, &colsB);

    if (colsA != rowsB)
    {
        printf("\nMatrix multiplication not possible!\n");
        printf("Columns of first matrix must be equal to rows of second matrix.\n");
        return 0;
    }

    printf("\nEnter elements of first matrix:\n");
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsA; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &firstMatrix[i][j]);
        }
    }

    printf("\nEnter elements of second matrix:\n");
    for (int i = 0; i < rowsB; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &secondMatrix[i][j]);
        }
    }

    printf("\nFirst Matrix:\n");
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsA; j++)
            printf("%5d", firstMatrix[i][j]);
        printf("\n");
    }

    printf("\nSecond Matrix:\n");
    for (int i = 0; i < rowsB; i++)
    {
        for (int j = 0; j < colsB; j++)
            printf("%5d", secondMatrix[i][j]);
        printf("\n");
    }

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            resultMatrix[i][j] = 0;
        }
    }

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            for (int k = 0; k < colsA; k++)
            {
                resultMatrix[i][j] += firstMatrix[i][k] * secondMatrix[k][j];
            }
        }
    }

    printf("\nResultant Matrix (A * B):\n");
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
            printf("%5d", resultMatrix[i][j]);
        printf("\n");
    }

    return 0;
}
