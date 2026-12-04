/*
Question: Read a positive integer n and demonstrate break, continue,
and goto in a loop. Print numbers from 1 to n, skipping multiples of 3
and stopping before the loop reaches 10.
*/

#include <stdio.h>

int main(void) {
    int n, number = 1;
    scanf("%d", &n);

    while (number <= n) {
        if (number == 10)
            break;

        if (number % 3 == 0) {
            number++;
            continue;
        }

        printf("%d ", number);
        number++;
    }

    goto end;

end:
    printf("\n");
    return 0;
}
