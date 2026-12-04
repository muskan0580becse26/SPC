/*
Question: Read a non-negative integer. Count its digits and print its
reverse. Treat 0 as a one-digit number.
*/

#include <stdio.h>

int main(void) {
    long long n, temp, reverse = 0;
    int digits = 0;

    scanf("%lld", &n);
    temp = n;

    do {
        reverse = reverse * 10 + temp % 10;
        digits++;
        temp /= 10;
    } while (temp > 0);

    printf("Digits = %d\n", digits);
    printf("Reverse = %lld\n", reverse);

    return 0;
}
