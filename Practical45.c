/* Pass or Fail for N Students
Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

 

Input Format:

The first line contains an integer N.

The second line contains N space-separated integers, the marks of the students.

 

Output Format:

Print N lines in the format:

Student <i>: <PASS or FAIL>

Then print two lines:

Passed = <count>

Failed = <count>

 

Constraints:

1 <= N <= 100

0 <= marks <= 100

 

Sample Input:

5

78 35 40 92 12

 

Sample Output:

Student 1: PASS

Student 2: FAIL

Student 3: PASS

Student 4: PASS

Student 5: FAIL

Passed = 3

Failed = 2

 

Explanation:

Students 1, 3 and 4 have 40 or more marks, so they pass. Students 2 and 5 have less than 40, so they fail. That gives 3 passed and 2 failed.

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
    int total,n;
6
    int Passed=0;
7
    int Failed=0;
8
    scanf("%d",&total);
9
    for(int i=1;i<=total;i++){
10
        scanf("%d",&n);
11
        if(n>=40){
12
            printf("Student %d: PASS\n",i);
13
            Passed++;
14
        }
15
        else{
16
                printf("Student %d: FAIL\n",i);
17
                    Failed++;
18
        }
19
    }
20
    printf("Passed = %d\n",Passed);
21
    printf("Failed = %d",Failed);
22
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
23
    return 0;
24
}
 
