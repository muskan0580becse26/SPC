/* Zigzag Number Triangle
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

Input Format

A single integer N, the number of rows.

Output Format

Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints

1 ≤ N ≤ 20

Sample Input

4
Sample Output

1
3 2
4 5 6
10 9 8 7
Explanation

Row 1 holds 1. Row 2 holds the next two numbers, 2 and 3; it is an even row, so it is printed in decreasing order as 3 2. Row 3 holds 4, 5, 6 and is printed as it is. Row 4 holds 7, 8, 9, 10; it is an even row, so it is printed as 10 9 8 7.
  */



1
#include <stdio.h>
2
int main(void) {
3
    int n;
4
    scanf("%d", &n);
5
    int next = 1;
6
    for (int row = 1; row <= n; row++) {
7
        int first = next;
8
        int last = next + row - 1;
9
        if (row % 2 == 1) {
10
            for (int value = first; value <= last; value++) {
11
                if (value > first) {
12
                    printf(" ");
13
                }
14
                printf("%d", value);
15
            }
16
        } else {
17
            for (int value = last; value >= first; value--) {
18
                if (value < last) {
19
                    printf(" ");
20
                }
21
                printf("%d", value);
22
            }
23
        }
24
        printf("\n");
25
        next += row;
26
    }
27
    return 0;
28
}
 
