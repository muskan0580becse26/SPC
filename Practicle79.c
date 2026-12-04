/*
Question: Read three integers and use the ternary operator to find
the largest. Also demonstrate type casting between int, float, and char.
*/

#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int largest = (a > b) ? ((a > c) ? a : c)
                          : ((b > c) ? b : c);

    float convertedToFloat = (float)a;
    int convertedToInt = (int)convertedToFloat;
    char convertedToChar = (char)65;

    printf("Largest = %d\n", largest);
    printf("Integer to float = %.2f\n", convertedToFloat);
    printf("Float to integer = %d\n", convertedToInt);
    printf("Integer to character = %c\n", convertedToChar);

    return 0;
}
