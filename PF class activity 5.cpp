#include <stdio.h>

int main() {
    int i, j, k;
    int matrix[3][3][3];
    int identical;

    printf("Enter elements for a 3×3×3 matrix (27 elements total):\n");

 
    for (i = 0; i < 3; i++) {
        printf("\n--- Enter elements for Layer %d ---\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &matrix[i][j][k]);
            }
        }
    }


    printf("\n========== MATRIX LAYERS ==========\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%5d", matrix[i][j][k]);
            }
            printf("\n");
        }
    }


    printf("\n========== LAYER SIMILARITY REPORT ==========\n");
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            identical = 1;  

            for (int r = 0; r < 3; r++) {
                for (int c = 0; c < 3; c++) {
                    if (matrix[i][r][c] != matrix[j][r][c]) {
                        identical = 0;
                        break;
                    }
                }
                if (!identical)
                    break;
            }

            if (identical)
                printf("✓ Layer %d and Layer %d are IDENTICAL.\n", i + 1, j + 1);
            else
                printf("✗ Layer %d and Layer %d are DISTINCT.\n", i + 1, j + 1);
        }
    }


    int allSame = 1;
    for (i = 0; i < 3 && allSame; i++) {
        for (j = i + 1; j < 3 && allSame; j++) {
            for (int r = 0; r < 3; r++)
                for (int c = 0; c < 3; c++)
                    if (matrix[i][r][c] != matrix[j][r][c])
                        allSame = 0;
        }
    }

    printf("\n========== SUMMARY ==========\n");
    if (allSame)
        printf("All three layers are IDENTICAL.\n");
    else
        printf("Not all layers are identical — some are distinct.\n");

    return 0;
}
