/*
Question: Print the first 10 numbers in the Fibonacci series,
starting with 0 and 1.
*/

#include <stdio.h>

int main(void) {
    int first = 0, second = 1;

    for (int i = 0; i < 10; i++) {
        if (i > 0)
            printf(" ");

        printf("%d", first);

        int next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
