/* ATM PIN Verification Using do-while
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.

 

Input Format:

The first line contains the correct PIN P.

The second line contains the PINs entered by the user, separated by spaces (at least as many as are needed: the loop stops at the correct PIN or after 3 attempts).

 

Output Format:

If the correct PIN is entered, print:

Access Granted in <k> attempt(s)

Otherwise print:

Card Blocked

 

Constraints:

1000 <= P <= 9999

Each entered PIN is a 4-digit integer

 

Sample Input:

4321

1234 4321

 

Sample Output:

Access Granted in 2 attempt(s)

 

Explanation:

Attempt 1: 1234 is wrong, so the loop continues. Attempt 2: 4321 matches, so the loop stops and access is granted in 2 attempts.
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
    int correctPIN,enteredPIN;
6
    int attempts = 0;
7
    int iscorrect = 0;
8
    scanf("%d",&correctPIN);
9
    do {
10
        scanf("%d",&enteredPIN);
11
        attempts++;
12
    if(enteredPIN == correctPIN){
13
        iscorrect = 1;
14
        break;
15
       }
16
    } while (attempts < 3);
17
    if(iscorrect){
18
        printf("Access Granted in %d attempt(s)\n",attempts);
19
    }
20
    else {
21
        printf("Card Blocked");
22
    }
23
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
24
    return 0;
25
}
