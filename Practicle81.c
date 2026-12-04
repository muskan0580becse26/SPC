/*
Question: Read marks from 0 to 100. Use an if-else ladder to assign
a grade, then use switch-case to display its remark.
Grade ranges: A (90-100), B (80-89), C (70-79), D (40-69), F (0-39).
*/

#include <stdio.h>

int main(void) {
    int marks;
    char grade;

    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Excellent\n");
            break;
        case 'B':
            printf("Very Good\n");
            break;
        case 'C':
            printf("Good\n");
            break;
        case 'D':
            printf("Pass\n");
            break;
        default:
            printf("Fail\n");
    }

    return 0;
}
