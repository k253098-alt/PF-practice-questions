#include <stdio.h>

int main() {
    int i, j, k;
    int arr[3][3][3];
    int layerSum[3] = {0}, layerMax[3], layerMin[3];
    int totalSum = 0, totalElements = 0;
    float overallAverage;

    printf("Enter elements for a 3×3×3 matrix (27 values total):\n");

 
    for (i = 0; i < 3; i++) {
        printf("\n--- Enter elements for Layer %d ---\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

  
    for (i = 0; i < 3; i++) {
        layerMax[i] = arr[i][0][0];
        layerMin[i] = arr[i][0][0];
        layerSum[i] = 0;

        printf("\n=== Layer %d ===\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%5d", arr[i][j][k]);
                layerSum[i] += arr[i][j][k];
                if (arr[i][j][k] > layerMax[i]) layerMax[i] = arr[i][j][k];
                if (arr[i][j][k] < layerMin[i]) layerMin[i] = arr[i][j][k];
            }
            printf("\n");
        }

       
        printf("→ Sum of Layer %d: %d\n", i + 1, layerSum[i]);
        printf("→ Average of Layer %d: %.2f\n", i + 1, layerSum[i] / 9.0);
        printf("→ Max of Layer %d: %d\n", i + 1, layerMax[i]);
        printf("→ Min of Layer %d: %d\n", i + 1, layerMin[i]);

        totalSum += layerSum[i];
        totalElements += 9;
    }

   
    overallAverage = (float) totalSum / totalElements;
    printf("\n=== OVERALL ANALYSIS ===\n");
    printf("Total Sum of all elements: %d\n", totalSum);
    printf("Average of all elements: %.2f\n", overallAverage);


    int globalMax = arr[0][0][0], globalMin = arr[0][0][0];
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            for (k = 0; k < 3; k++) {
                if (arr[i][j][k] > globalMax) globalMax = arr[i][j][k];
                if (arr[i][j][k] < globalMin) globalMin = arr[i][j][k];
            }

    printf("Global Maximum: %d\n", globalMax);
    printf("Global Minimum: %d\n", globalMin);

    return 0;
}
