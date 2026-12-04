/*
Question: Read two integers and demonstrate arithmetic, relational,
logical, assignment, increment/decrement, and bitwise operations.
*/

#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0) {
        printf("Division = %d\n", a / b);
        printf("Remainder = %d\n", a % b);
    }

    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("(a > 0) && (b > 0) = %d\n", (a > 0) && (b > 0));

    int assigned = a;
    assigned += b;
    printf("After assignment (a += b) = %d\n", assigned);

    int incremented = a;
    incremented++;
    printf("Incremented a = %d\n", incremented);

    int decremented = b;
    decremented--;
    printf("Decremented b = %d\n", decremented);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}
