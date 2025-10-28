#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string (including non-alphabetic characters): ");
    scanf("%[^A-Za-z]", str);

    printf("Non-alphabetic characters: ");
    printf("%s" ,str);
    return 0;
}
