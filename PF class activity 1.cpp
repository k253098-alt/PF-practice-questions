#include <stdio.h>

int main() {
    float matrix[3][3], transpose[3][3], cofactor[3][3], adjoint[3][3], inverse[3][3];
    int i, j, p, q, m, n;
    float determinant = 0;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%f", &matrix[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f", matrix[i][j]);
        }
        printf("\n");
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            transpose[i][j] = matrix[j][i];
        }
    }

    printf("\nTranspose of Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f", transpose[i][j]);
        }
        printf("\n");
    }


    for (i = 0; i < 3; i++) {
        determinant += (matrix[0][i] *
            (matrix[1][(i + 1) % 3] * matrix[2][(i + 2) % 3] -
             matrix[1][(i + 2) % 3] * matrix[2][(i + 1) % 3]));
    }

    printf("\nDeterminant of Matrix = %.2f\n", determinant);

    if (determinant == 0) {
        printf("\nMatrix is singular (no inverse exists).\n");
        return 0;
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            float subMatrix[2][2];
            m = 0;
            for (p = 0; p < 3; p++) {
                if (p == i) continue;
                n = 0;
                for (q = 0; q < 3; q++) {
                    if (q == j) continue;
                    subMatrix[m][n] = matrix[p][q];
                    n++;
                }
                m++;
            }
            cofactor[i][j] = ((i + j) % 2 == 0 ? 1 : -1) *
                             (subMatrix[0][0] * subMatrix[1][1] -
                              subMatrix[0][1] * subMatrix[1][0]);
        }
    }

    printf("\nCofactor Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f", cofactor[i][j]);
        }
        printf("\n");
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            adjoint[i][j] = cofactor[j][i];
        }
    }

    printf("\nAdjoint (Adjugate) Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f", adjoint[i][j]);
        }
        printf("\n");
    }


    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            inverse[i][j] = adjoint[i][j] / determinant;
        }
    }

    printf("\nInverse Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.4f", inverse[i][j]);
        }
        printf("\n");
    }

    return 0;
}
