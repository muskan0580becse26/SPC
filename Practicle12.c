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
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int row = 1; row <= n; row++) {
        for (int star = 1; star <= row; star++)
            printf("*");
        printf("\n");
    }

    return 0;
}
