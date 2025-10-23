#include <stdio.h>

int main()
{
    float matrix[3][3], transpose[3][3], cofactor[3][3];
    float adjoint[3][3], inverse[3][3];
    float determinant = 0;

    printf("Enter elements of 3x3 matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("matrix[%d][%d]: ", i + 1, j + 1);
            scanf("%f", &matrix[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            printf("%8.2f", matrix[i][j]);
        printf("\n");
    }


    printf("\nTranspose Matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            transpose[i][j] = matrix[j][i];
        }
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            printf("%8.2f", transpose[i][j]);
        printf("\n");
    }

    determinant = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1]) - matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]) + matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);

    printf("\nDeterminant = %.2f\n", determinant);

    if (determinant == 0)
    {
        printf("Inverse not possible (determinant = 0)\n");
        return 0;
    }

    printf("\nCofactor Matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            float twoByTwoDeterminent[2][2];
            int m = 0;

            for (int p = 0; p < 3; p++)
            {
                if (p == i)
                    continue;
                int n = 0;
                for (int q = 0; q < 3; q++)
                {
                    if (q == j)
                        continue;
                    twoByTwoDeterminent[m][n] = matrix[p][q];
                    n++;
                }
                m++;
            }

            cofactor[i][j] = ((i + j) % 2 == 0 ? 1 : -1) * (twoByTwoDeterminent[0][0] * twoByTwoDeterminent[1][1] - twoByTwoDeterminent[0][1] * twoByTwoDeterminent[1][0]);
        }
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            printf("%8.2f", cofactor[i][j]);
        printf("\n");
    }

    printf("\nAdjoint Matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            adjoint[i][j] = cofactor[j][i];
        }
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
            printf("%8.2f", adjoint[i][j]);
        printf("\n");
    }

    printf("\nInverse Matrix:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            inverse[i][j] = adjoint[i][j] / determinant;
            printf("%8.3f", inverse[i][j]);
        }
        printf("\n");
    }

    return 0;
}
