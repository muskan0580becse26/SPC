/* Read a student’s single-word name, age, and marks in three subjects. Print the details, total marks, and average in the specified format*/
#include <stdio.h>

int main(void) {
    char name[50];
    int age, mark1, mark2, mark3, total;
    float average;

    scanf("%49s", name);
    scanf("%d", &age);
    scanf("%d %d %d", &mark1, &mark2, &mark3);

    total = mark1 + mark2 + mark3;
    average = total / 3.0f;

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %d %d %d\n", mark1, mark2, mark3);
    printf("Total: %d\n", total);
    printf("Average: %.2f\n", average);

    return 0;
}
