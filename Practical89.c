/*
Question: Read a positive integer n and print a right-angled triangle
of n rows. Row i must contain i stars.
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
