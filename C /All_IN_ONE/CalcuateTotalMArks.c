#include <stdio.h>

int main() {
    int marks[5], total = 0;
    float percentage;
    int i;

    printf("Enter marks of five subjects (out of 100):\n");

    for (i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks. Enter marks between 0 and 100.\n");
            return 1;
        }

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\nTotal Marks = %d/500\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90) {
        printf("Grade = A+\n");
    } else if (percentage >= 80) {
        printf("Grade = A\n");
    } else if (percentage >= 70) {
        printf("Grade = B\n");
    } else if (percentage >= 60) {
        printf("Grade = C\n");
    } else if (percentage >= 50) {
        printf("Grade = D\n");
    } else {
        printf("Grade = F\n");
    }

    return 0;
}