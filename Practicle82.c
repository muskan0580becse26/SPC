 /*
Question: Read a positive integer n and use a while loop to calculate
the sum of the first n natural numbers.
*/

#include <stdio.h>

int main(void) {
    int n, number = 1;
    long long sum = 0;

    scanf("%d", &n);

    while (number <= n) {
        sum += number;
        number++;
    }

    printf("%lld\n", sum);
    return 0;
}
