/* Sum of Even and Odd Numbers from 1 to N
Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

 

Input Format:

A single positive integer N.

 

Output Format:

Print two lines:

Even Sum = <sum>

Odd Sum = <sum>

 

Constraints:

1 <= N <= 10^5

 

Sample Input:

10

 

Sample Output:

Even Sum = 30

Odd Sum = 25

 

Explanation:

Even numbers 2 + 4 + 6 + 8 + 10 = 30. Odd numbers 1 + 3 + 5 + 7 + 9 = 25.

*/


1
#include <stdio.h>
2
int main(void) {
3
    int n;
4
    long long evenSum = 0, oddSum = 0;
5
    scanf("%d", &n);
6
    for (int i = 1; i <= n; i++) {
7
        if (i % 2 == 0)
8
            evenSum += i;
9
        else
10
            oddSum += i;
11
    }
12
    printf("Even Sum = %lld\n", evenSum);
13
    printf("Odd Sum = %lld\n", oddSum);
14
    return 0;
15
}
