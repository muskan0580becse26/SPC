/* Right-Angled Star Triangle bookmark_border
Problem statement
Write a C program that reads an integer N and prints a right-angled triangle using stars (*).

The first row must contain one star. Each subsequent row must contain one more star than the previous row. The last row must contain N stars.

Sample input
5


Sample output
*
**
***
****
*****
*/



1
#include <stdio.h>
2
​
3
int main() {
4
    int n;
5
    scanf("%d", &n);
6
​
7
    for (int row = 1; row <= n; row++) {
8
        for (int col = 1; col <= row; col++) {
9
            printf("*");
10
        }
11
        printf("\n");
12
    }
13
​
14
    return 0;
15
}
