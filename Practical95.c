/*
Question: Read two integers representing the start and end of a range.
Use a function to print all prime numbers within the range, inclusive.
*/

#include <stdio.h>

int isPrime(int number) {
    if (number < 2)
        return 0;

    for (int divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0)
            return 0;
    }

    return 1;
}

int main(void) {
    int start, end;
    int found = 0;

    scanf("%d %d", &start, &end);

    for (int number = start; number <= end; number++) {
        if (isPrime(number)) {
            if (found)
                printf(" ");
            printf("%d", number);
            found = 1;
        }
    }

    if (!found)
        printf("-1");

    printf("\n");
    return 0;
}
