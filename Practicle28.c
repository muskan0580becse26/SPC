/* Factorial of Number using Recursion
Problem Statement

Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

Input Format: A single non-negative integer n.

Output Format: A single integer, the factorial of n.

Constraints: 0 ≤ n ≤ 20

Sample Input



5


Sample Output



120


Explanation: 5! = 5 × 4 × 3 × 2 × 1 = 120. The function calls itself as factorial(5) → 5 × factorial(4) → … → factorial(0), which returns 1.
*/



1
#include <stdio.h>
2
long long factorial(int n) {
3
    if (n <= 1)
4
        return 1;
5
    return (long long)n * factorial(n - 1);
6
}
7
int main(void) {
8
    int n;
9
    scanf("%d", &n);
10
    printf("%lld\n", factorial(n));
11
    return 0;
12
}
