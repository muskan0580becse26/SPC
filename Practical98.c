/*
Question: Read two matrices of the same size and print their sum.
*/

#include <stdio.h>

int main(void) {
    int rows, cols;
    int a[10][10], b[10][10];

    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (j > 0)
                printf(" ");
            printf("%d", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
