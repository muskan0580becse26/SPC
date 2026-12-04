/*
Question: Read a positive integer n and calculate the sum of all even
numbers from 1 to n.
*/

#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    scanf("%d", &n);

    for (int number = 2; number <= n; number += 2)
        sum += number;

    printf("%lld\n", sum);
    return 0;
}
