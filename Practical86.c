/*
Question: Read the number of terms and print that many terms of the
Fibonacci series, starting with 0 and 1.
*/

#include <stdio.h>

int main(void) {
    int n;
    long long first = 0, second = 1;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (i > 0)
            printf(" ");
        printf("%lld", first);

        long long next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
