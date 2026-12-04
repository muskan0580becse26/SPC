/*
Question: Read the marks of n students into an array. Calculate and
print the total, average, highest mark, and lowest mark.
*/

#include <stdio.h>

int main(void) {
    int n, marks[100];
    int total = 0, highest, lowest;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for (int i = 1; i < n; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    return 0;
}
