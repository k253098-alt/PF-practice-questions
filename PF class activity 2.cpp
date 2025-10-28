#include <stdio.h>
#include <math.h>

int main() {
    int i, j, n, m;
    float A[5][5], B[5][5], product[5][5] = {0};
    float determinant = 0;
    int Zero = 1, Identity = 1, Diagonal = 1, Scalar = 1;
    int Upper = 1, Lower = 1, Symmetric = 1, SkewSym = 1;
    int Row = 0, Col = 0, Square = 0;
    int Idempotent = 1,Nilpotent = 1;
    int Singular = 0, Equal = 1;

    printf("Enter the number of rows and columns (max 5): ");
    scanf("%d %d", &n, &m);

    printf("\nEnter the elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%f", &A[i][j]);
        }
    }


    printf("\nMatrix A:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++)
            printf("%6.2f", A[i][j]);
        printf("\n");
    }


    if (n == m) Square = 1;
    if (n == 1 && m > 1) Row = 1;
    if (m == 1 && n > 1) Col = 1;


    float scalarValue = A[0][0];
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (A[i][j] != 0) Zero = 0;

            if (i == j) {
                if (A[i][j] != 1) Identity = 0;
                if (A[i][j] != scalarValue) Scalar = 0;
            } else {
                if (A[i][j] != 0) {
                    Identity = 0;
                    Diagonal = 0;
                }
            }

            if (i > j && A[i][j] != 0) Upper = 0;
            if (i < j && A[i][j] != 0) Lower = 0;
            if (Square && A[i][j] != A[j][i])Symmetric = 0;
            if (Square && A[i][j] != -A[j][i]) SkewSym = 0;
        }
    }


    if (Square) {
        if (n == 2) {
            determinant = A[0][0]*A[1][1] - A[0][1]*A[1][0];
        } else if (n == 3) {
            determinant = A[0][0]*(A[1][1]*A[2][2] - A[1][2]*A[2][1])
                        - A[0][1]*(A[1][0]*A[2][2] - A[1][2]*A[2][0])
                        + A[0][2]*(A[1][0]*A[2][1] - A[1][1]*A[2][0]);
        }
        if (determinant == 0)
            Singular = 1;
    }


    if (Square) {
  
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                for (int k = 0; k < n; k++)
                    product[i][j] += A[i][k] * A[k][j];

   
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                if (fabs(product[i][j] - A[i][j]) > 1e-3)
                   Idempotent = 0;

       
        Nilpotent = 1;
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                if (fabs(product[i][j]) > 1e-3)
                    Nilpotent = 0;
    }

  
    char choice;
    printf("\nDo you want to compare with another matrix? (y/n): ");
    scanf(" %c", &choice);

    if (choice == 'y' || choice == 'Y') {
        printf("Enter elements of second matrix (same size):\n");
        for (i = 0; i < n; i++)
            for (j = 0; j < m; j++)
                scanf("%f", &B[i][j]);

        Equal = 1;
        for (i = 0; i < n; i++)
            for (j = 0; j < m; j++)
                if (A[i][j] != B[i][j])
                    Equal = 0;

        if (Equal)
            printf("\nMatrices A and B are Equal.\n");
        else
            printf("\nMatrices A and B are NOT Equal.\n");
    }

 
    printf("\n--- MATRIX ANALYSIS ---\n");
    if (Square) printf(" Square Matrix\n");
    else printf(" Rectangular Matrix\n");
    if (Zero) printf(" Zero Matrix\n");
    if (Identity) printf(" Identity Matrix\n");
    if (Diagonal) printf(" Diagonal Matrix\n");
    if (Scalar) printf(" Scalar Matrix\n");
    if (Upper) printf(" Upper Triangular Matrix\n");
    if (Lower) printf(" Lower Triangular Matrix\n");
    if (Symmetric) printf(" Symmetric Matrix\n");
    if (SkewSym) printf(" Skew-Symmetric Matrix\n");
    if (Singular) printf(" Singular Matrix\n");
    else if (Square) printf(" Non-Singular Matrix\n");
    if (Row) printf(" Row Matrix\n");
    if (Col) printf(" Column Matrix\n");
    if (Idempotent) printf(" Idempotent Matrix\n");
    if (Nilpotent) printf(" Nilpotent Matrix\n");

    printf("\nDeterminant (if applicable): %.2f\n", determinant);

    return 0;
}
