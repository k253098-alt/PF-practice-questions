#include <stdio.h>
#include <limits.h>

int main() {
    int arr[10] = {70,20,15,13,26,45,6,2,1,7};
    int smallest = INT_MAX;
    int largest = INT_MIN;
    int diff;

    for (int i = 0; i < 10; i++) {
        printf("Enter element number %d : ", i+1);
        scanf("%d", &arr[i]);

        if (arr[i] < smallest)
            smallest = arr[i];
        if (arr[i] > largest)
            largest = arr[i];
    }

    diff = largest - smallest;
    printf("The difference of maximum and minimum is %d\n", diff);

    return 0;
}
