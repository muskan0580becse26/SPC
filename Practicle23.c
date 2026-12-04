/* Armstrong Numbers in a Range bookmark_border
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:



100 500
Sample Output:



153 370 371 407
Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.

*/



1
#include <stdio.h>
2
/* Include other headers as needed */
3
int main()
4
{
5
    int n,sum=0;
6
    scanf("%d",&n);
7
    int arr[n];
8
    for(int i=0;i<n;i++){
9
            scanf("%d",&arr[i]);
10
        sum = sum + arr[i];
11
    }
12
    printf("%d\n",sum);
13
     float average = (float)sum/n;
14
    printf("%.2f",average);
15
   return 0;
16
}
