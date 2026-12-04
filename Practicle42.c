/* Sum, Count and Maximum Until Zero
Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the very first number is 0, there is no data.

 

Input Format:

A sequence of integers separated by spaces, ending with 0.

 

Output Format:

If at least one non-zero number was entered, print three lines:

Count = <count>

Sum = <sum>

Max = <maximum>

If the first number is 0, print:

No numbers entered

 

Constraints:

Each number is between -10^6 and 10^6

At most 1000 numbers before the 0

 

Sample Input:

4 9 -2 7 0

 

Sample Output:

Count = 4

Sum = 18

Max = 9

 

Explanation:

The numbers before 0 are 4, 9, -2 and 7. There are 4 of them, their sum is 18, and the largest is 9.


*/



1
#include <stdio.h>
2
int main(void) {
3
    int number;
4
    int count = 0;
5
    long long sum = 0;
6
    int maximum = 0;
7
    do {
8
        scanf("%d", &number);
9
        if (number != 0) {
10
            if (count == 0 || number > maximum)
11
                maximum = number;
12
            count++;
13
            sum += number;
14
        }
15
    } while (number != 0);
16
    if (count == 0) {
17
        printf("No numbers entered\n");
18
    } else {
19
        printf("Count = %d\n", count);
20
        printf("Sum = %lld\n", sum);
21
        printf("Max = %d\n", maximum);
22
    }
23
    return 0;
24
}
