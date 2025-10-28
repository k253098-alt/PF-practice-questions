#include <stdio.h>

int main() {
    int marks;
    int passMarks[10], failMarks[10];
    int passCount = 0, failCount = 0;
    float passSum = 0, failSum = 0;

    printf("Enter quiz marks for students (enter -1 to stop):\n");

   
    for (int i = 0; i < 10; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks);

     
        if (marks == -1) {
            break;
        }

      
        if (marks >= 5 && marks <= 10) {
            passMarks[passCount++] = marks;
            passSum += marks;
        } 
        else if (marks >= 0 && marks < 5) {
            failMarks[failCount++] = marks;
            failSum += marks;
        } 
        else {
            printf("Invalid input! Marks should be between 0 and 10.\n");
            i--; // do not count invalid input
        }
    }

   
    printf("\nMarks of Passed Students (5–10):\n");
    if (passCount > 0) {
        for (int i = 0; i < passCount; i++) {
            printf("%d ", passMarks[i]);
        }
        printf("\nAverage of Passed Students: %.2f\n", passSum / passCount);
    } else {
        printf("No passed students found.\n");
    }

 
    printf("\nMarks of Failed Students (0–5):\n");
    if (failCount > 0) {
        for (int i = 0; i < failCount; i++) {
            printf("%d ", failMarks[i]);
        }
        printf("\nAverage of Failed Students: %.2f\n", failSum / failCount);
    } else {
        printf("No failed students found.\n");
    }

    return 0;
}
