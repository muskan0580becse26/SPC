/* Even or Odd using Bitwise AND
Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.

Output Format: Print Even or Odd.

Constraints: −10^9 ≤ N ≤ 2 × 10^9

Sample Input

7
Sample Output

Odd
Explanation: 7 in binary is 0111. The last bit (LSB) is 1, so 7 & 1 = 1 and the number is odd. An even number always has 0 as its last bit.*/



1
#include <stdio.h>
2
/* Include other headers as needed */
3
int main()
4
{
5
    int N;
6
    scanf("%d",&N);
7
    if(N&1==1){
8
        printf("Odd");
9
    }
10
    else {
11
            printf("Even");
12
    }
13
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
14
    return 0;
15
}
