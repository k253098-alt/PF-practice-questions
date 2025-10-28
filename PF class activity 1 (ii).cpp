#include <stdio.h>

int main() {
    int arr[5];
    int i, j, temp;

 
    for (i = 0; i < 5; i++) {
        printf("Enter the element number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }


    for (i = 0, j = 4; i < j; i++, j--) {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

 
    printf("Reversed array elements:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
