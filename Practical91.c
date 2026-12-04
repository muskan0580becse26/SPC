/*
Question: Read a positive integer n and print an n-by-n multiplication
table. Each entry in row i and column j must be i multiplied by j.
*/

#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int row = 1; row <= n; row++) {
        for (int col = 1; col <= n; col++) {
            if (col > 1)
                printf(" ");
            printf("%d", row * col);
        }
        printf("\n");
    }

    return 0;
}
