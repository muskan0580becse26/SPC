/* Read an integer N. Define SQUARE(x) and CUBE(x) macros using #define, then print the square and cube of N.*/
#include <stdio.h>

#define SQUARE(x) ((x) * (x))
#define CUBE(x) ((x) * (x) * (x))

int main(void) {
    int n;
    scanf("%d", &n);

    printf("Square = %d\n", SQUARE(n));
    printf("Cube = %d\n", CUBE(n));

    return 0;
}
