/*
Question: Read a positive integer and use a for loop to check whether
it is an Armstrong number. An Armstrong number equals the sum of each
digit raised to the power of the number of digits.
*/

#include <stdio.h>

int main(void) {
    int n, temp, digits = 0;
    int sum = 0;

    scanf("%d", &n);

    temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = n;

    do {
        int digit = temp % 10;
        int power = 1;

        for (int i = 0; i < digits; i++)
            power *= digit;

        sum += power;
        temp /= 10;
    } while (temp > 0);

    if (sum == n)
        printf("Armstrong Number\n");
    else
        printf("Not an Armstrong Number\n");

    return 0;
}
