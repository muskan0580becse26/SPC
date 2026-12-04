/*
Question: Read an alphabet and use a switch statement to determine
whether it is a vowel or a consonant.
*/

#include <stdio.h>

int main(void) {
    char ch;
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    return 0;
}
