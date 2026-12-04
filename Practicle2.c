/* Hollow Diamond Using Numbers bookmark_border
Problem Statement
A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format
A single integer N.

Output Format
Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints
2 ≤ N ≤ 9
  */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    int size = 2 * n - 1;
    for (int row = 0; row < size; row++) {
        int level = (row < n) ? row + 1 : size - row;
        int left = n - level;
        int right = n + level - 2;
        for (int col = 0; col < size; col++) {
            if (col == left || col == right)
                printf("%d", level);
            else
                printf("0");
        }
        printf("\n");
    }
    return 0;
}
