#include <stdio.h>

int main()
{
    int matrix3D[3][3][3];
    int i = 0, j = 0, k = 0;
    int isIdentical12 = 1, isIdentical13 = 1, isIdentical23 = 1;

    printf("Enter elements for 3x3x3 matrix:\n\n");

    for (i = 0; i < 3; i++)
    {
        printf("Layer %d:\n", i + 1);
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                printf("matrix3D[%d][%d][%d]: ", i + 1, j + 1, k + 1);
                scanf("%d", &matrix3D[i][j][k]);
            }
        }
    }

    printf("\n3D Matrix Data\n\n");

    for (i = 0; i < 3; i++)
    {
        printf("Layer %d:\n\n", i + 1);
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                printf("%5d", matrix3D[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    for (j = 0; j < 3; j++)
    {
        for (k = 0; k < 3; k++)
        {
            if (matrix3D[0][j][k] != matrix3D[1][j][k])
            {
                isIdentical12 = 0;
                break;
            }
        }
        if (!isIdentical12)
            break;
    }

    for (j = 0; j < 3; j++)
    {
        for (k = 0; k < 3; k++)
        {
            if (matrix3D[0][j][k] != matrix3D[2][j][k])
            {
                isIdentical13 = 0;
                break;
            }
        }
        if (!isIdentical13)
            break;
    }

    for (j = 0; j < 3; j++)
    {
        for (k = 0; k < 3; k++)
        {
            if (matrix3D[1][j][k] != matrix3D[2][j][k])
            {
                isIdentical23 = 0;
                break;
            }
        }
        if (!isIdentical23)
            break;
    }

    printf("Layer Comparisonn\n");

    if (isIdentical12)
    {
        printf("Layer 1 and Layer 2 are IDENTICAL.\n\n ");
    }
    else
    {
        printf("Layer 1 and Layer 2 are DISTINCT.\n");
    }

    if (isIdentical13)
    {
        printf("Layer 1 and Layer 3 are IDENTICAL.\n");
    }
    else
    {
        printf("Layer 1 and Layer 3 are DISTINCT.\n");
    }

    if (isIdentical23)
    {
        printf("Layer 2 and Layer 3 are IDENTICAL.\n");
    }
    else
    {
        printf("Layer 2 and Layer 3 are DISTINCT.\n");
    }

    if (isIdentical12 && isIdentical13 && isIdentical23)
    {
        printf("\nAll three layers are IDENTICAL.\n");
    }
    else
    {
        printf("\nAt least one layer is DIFFERENT.\n");
    }

    return 0;
}