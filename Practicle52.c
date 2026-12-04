/* Descending Ascending Palindromic Number Triangle
Problem Statement
A mathematical pattern generator needs to produce a number triangle in which every row forms a palindrome.

Write a C program that accepts a positive integer N and prints N rows.

For each row i, print integers from i down to 1, followed by integers from 2 up to i. Do not print spaces between the numbers.

For example, row 4 must contain 4321234.

Input Format
A single integer N, representing the number of rows.

Output Format
Print exactly N rows of the palindromic number triangle, starting from the first character of each line.

Constraints
1 ≤ N ≤ 9*/
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    for (int row = 1; row <= n; row++) {
        for (int value = row; value >= 1; value--)
            printf("%d", value);
        for (int value = 2; value <= row; value++)
            printf("%d", value);
        printf("\n");
    }
    return 0;
}
