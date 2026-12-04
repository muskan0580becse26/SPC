/*
Question: Read n integers and print each distinct value that appears
more than once, in the order of its first appearance.
*/

#include <stdio.h>

int main(void) {
    int n, values[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    for (int i = 0; i < n; i++) {
        int appearedEarlier = 0;

        for (int j = 0; j < i; j++) {
            if (values[j] == values[i]) {
                appearedEarlier = 1;
                break;
            }
        }

        if (appearedEarlier)
            continue;

        int frequency = 0;
        for (int j = i; j < n; j++) {
            if (values[j] == values[i])
                frequency++;
        }

        if (frequency > 1)
            printf("%d\n", values[i]);
    }

    return 0;
}
