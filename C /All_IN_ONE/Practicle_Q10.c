#include <stdio.h>

int main() {
    int m, e, u, h, s, total_marks;
    float percentage;

    printf("Enter marks of Maths: ");
    scanf("%d", &m);

    printf("Enter marks of English: ");
    scanf("%d", &e);

    printf("Enter marks of Urdu: ");
    scanf("%d", &u);

    printf("Enter marks of Hindi: ");
    scanf("%d", &h);

    printf("Enter marks of Sanskrit: ");
    scanf("%d", &s);


    total_marks = m + u + h + s + e;
    percentage = total_marks / 5.0;

    printf("Total Marks = %d\n", total_marks);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90)
        printf("Grade = A+");
    else if (percentage >= 80)
        printf("Grade = A");
    else if (percentage >= 70)
        printf("Grade = B");
    else if (percentage >= 60)
        printf("Grade = C");
    else if (percentage >= 50)
        printf("Grade = D");
    else
        printf("Grade = F");

    return 0;
}