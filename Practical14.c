/* Frequency of Each Element bookmark_border
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

One line per distinct element: the element and its frequency, separated by a space.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
4 2 4 5 2 4 9
Sample Output

4 3
2 2
5 1
9 1
  */
#include <stdio.h>

int main(void) {
    int n, values[100], counted[100] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    for (int i = 0; i < n; i++) {
        if (counted[i])
            continue;

        int frequency = 1;
        for (int j = i + 1; j < n; j++) {
            if (values[j] == values[i]) {
                frequency++;
                counted[j] = 1;
            }
        }

        printf("%d %d\n", values[i], frequency);
    }

    return 0;
}
