#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0, max = -9999, min = 9999;
    float avg;
    int totalElements = 0;

    printf("Enter elements for 3x3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("arr[%d][%d][%d]: ", i + 1, j + 1, k + 1);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    printf("\n3D Matrix Data\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%4d ", arr[i][j][k]);
            }
            printf("\n");
        }
    }

    printf("\nLayer-wise Totals\n");
    for (i = 0; i < 3; i++) {
        layerSum = 0;
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                layerSum += arr[i][j][k];
                totalSum += arr[i][j][k];
                totalElements++;

                if (arr[i][j][k] > max)
                    max = arr[i][j][k];
                if (arr[i][j][k] < min)
                    min = arr[i][j][k];
            }
        }
        printf("Sum of Layer %d = %d\n", i + 1, layerSum);
    }

    avg = (float)totalSum / totalElements;

    printf("\nOverall Data Insights\n");
    printf("Total Sum of all elements: %d\n", totalSum);
    printf("Average Value: %.2f\n", avg);
    printf("Maximum Element: %d\n", max);
    printf("Minimum Element: %d\n", min);

    return 0;
}
