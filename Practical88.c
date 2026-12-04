/*
Question: Read an integer and use a switch statement to determine
whether it is positive, negative, or zero.
*/

#include <stdio.h>

int main(void) {
    int number;
    scanf("%d", &number);

    switch ((number > 0) - (number < 0)) {
        case 1:
            printf("Positive\n");
            break;
        case -1:
            printf("Negative\n");
            break;
        default:
            printf("Zero\n");
    }

    return 0;
}
