#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 0;
    }

   if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);

      printf("Remarks: ");

    switch (grade) {
        case 'A':
            printf("Excellent!\n");
            break;
        case 'B':
            printf("Very Good!\n");
            break;
        case 'C':
            printf("Good!\n");
            break;
        case 'D':
            printf("Satisfactory.\n");
            break;
        case 'E':
            printf("Pass.\n");
            break;
        case 'F':
            printf("Fail. Try Again.\n");
            break;
        default:
            printf("Invalid grade.\n");
    }

    return 0;
}
