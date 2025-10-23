#include <stdio.h>

int main()
{
    int matrix[5][5], rows, cols;
    int i, j;

    printf("Enter number of rows (max 5): ");
    scanf("%d", &rows);
    printf("Enter number of columns (max 5): ");
    scanf("%d", &cols);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nMatrix entered:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
            printf("%5d", matrix[i][j]);
        printf("\n");
    }

    int isSquare = 0, isZero = 1, isIdentity = 1, isDiagonal = 1;
    int isScalar = 1, isUpperTri = 1, isLowerTri = 1;
    int isSymmetric = 1, isSkewSym = 1, isRow = 0, isColumn = 0;
    int isSingular = 0, isIdempotent = 1, isNilpotent = 1;

    if (rows == cols)
        isSquare = 1;
    else
        isSquare = 0;

    if (rows == 1 && cols > 1)
        isRow = 1;
    if (cols == 1 && rows > 1)
        isColumn = 1;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (matrix[i][j] != 0)
                isZero = 0;

            if (i != j && matrix[i][j] != 0)
                isDiagonal = 0;

            if (i == j && matrix[i][j] != 1)
                isIdentity = 0;

            if (i != j && matrix[i][j] != 0)
                isUpperTri = 0;

            if (i != j && matrix[j][i] != 0)
                isLowerTri = 0;

            if (isSquare)
            {
                if (matrix[i][j] != matrix[j][i])
                    isSymmetric = 0;

                if (matrix[i][j] != -matrix[j][i])
                    isSkewSym = 0;
            }
        }
    }

    if (isDiagonal)
    {
        int val = matrix[0][0];
        for (i = 1; i < rows; i++)
        {
            if (matrix[i][i] != val)
                isScalar = 0;
        }
    }
    else
        isScalar = 0;

    if (!isSquare)
        isIdentity = 0;

    if (isSquare)
    {
        if (rows == 2)
        {
            int determinent = matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];
            if (determinent == 0)
                isSingular = 1;
        }
        else if (rows == 3)
        {
            int determinent = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1]) -
                              matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]) +
                              matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);
            if (determinent == 0)
            {
                isSingular = 1;
            }
        }
    }

    if (isSquare)
    {
        int product[5][5] = {0};
        for (i = 0; i < rows; i++)
        {
            for (j = 0; j < cols; j++)
            {
                for (int k = 0; k < cols; k++)
                    product[i][j] += matrix[i][k] * matrix[k][j];

                if (product[i][j] != matrix[i][j])
                    isIdempotent = 0;
            }
        }
    }
    else
    {
        isIdempotent = 0;
    }

    if (isSquare)
    {
        int product[5][5] = {0};
        for (i = 0; i < rows; i++)
        {
            for (j = 0; j < cols; j++)
            {
                for (int k = 0; k < cols; k++)
                    product[i][j] += matrix[i][k] * matrix[k][j];

                if (product[i][j] != 0)
                    isNilpotent = 0;
            }
        }
    }
    else
    {
        isNilpotent = 0;
    }

    printf("\nMatrix Types:\n");
    if (isSquare)
        printf("It is a Square Matrix\n");
    else
        printf("It is a Rectangular Matrix\n");

    if (isZero)
    {
        printf("It is a Zero Matrix\n");
    }

    if (isIdentity)
    {
        printf("It is a Identity Matrix\n");
    }

    if (isDiagonal)
    {
        printf("It is a Diagonal Matrix\n");
    }

    if (isScalar)
    {
        printf("It is a Scalar Matrix\n");
    }

    if (isUpperTri)
    {
        printf("It is a Upper Triangular Matrix\n");
    }

    if (isLowerTri)
    {
        printf("It is a Lower Triangular Matrix\n");
    }

    if (isSymmetric)
    {
        printf("It is a Symmetric Matrix\n");
    }

    if (isSkewSym)
    {
        printf("It is a Skew-Symmetric Matrix\n");
    }

    if (isSingular)
    {
        printf("It is a Singular Matrix\n");
    }
    else if (isSquare)
    {
        printf("It is a Non-Singular Matrix\n");
    }

    if (isRow)
    {
        printf("It is a Row Matrix\n");
    }

    if (isColumn)
    {
        printf("It is a Column Matrix\n");
    }

    if (isZero)
    {
        printf("It is a Null Matrix\n");
    }

    if (isIdempotent)
    {
        printf("It is a Idempotent Matrix\n");
    }

    if (isNilpotent)
    {
        printf("It is a Nilpotent Matrix\n");
    }

    return 0;
}