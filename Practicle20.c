/* Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
  */



1
#include <stdio.h>
2
int main(void) {
3
    int n, value;
4
    int largest, secondLargest;
5
    int hasLargest = 0, hasSecond = 0;
6
    scanf("%d", &n);
7
    for (int i = 0; i < n; i++) {
8
        scanf("%d", &value);
9
        if (!hasLargest || value > largest) {
10
            if (hasLargest) {
11
                secondLargest = largest;
12
                hasSecond = 1;
13
            }
14
            largest = value;
15
            hasLargest = 1;
16
        } else if (value < largest &&
17
                   (!hasSecond || value > secondLargest)) {
18
            secondLargest = value;
19
            hasSecond = 1;
20
        }
21
    }
22
    printf("%d\n", hasSecond ? secondLargest : -1);
23
    return 0;
24
}
