#include <stdio.h>

int main() {
    int numbers[10];
    int search_num, count = 0;

    
    printf("Enter 10 numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    
    printf("\nEnter a number to search: ");
    scanf("%d", &search_num);


    for (int i = 0; i < 10; i++) {
        if (numbers[i] == search_num) {
            count++;
        }
    }

    if (count > 0) {
        printf("The number %d occurred %d time(s) in the array.\n", search_num, count);
    } else {
        printf("Number not found.\n");
    }

    return 0;
}
