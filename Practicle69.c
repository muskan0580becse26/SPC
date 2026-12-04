/* 


+

Playground

Python Notebook


Test

Courses

Bookmarks
MUSKAN

Student

M

Settings

Logout

close
December 2026

Goto Today
Sun
Mon
Tue
Wed
Thu
Fri
Sat
29
30
1
2
3
4
5
6
7
8
9
10
11
12
13
14
15
16
17
18
19
20
21
22
23
24
25
26
27
28
29
30
31
1
2

All classes
How do you like the content?

Your feedback is very essential for us to keep improving our content

enter issue

submit
Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31
*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n==0){
        printf("28");
    }
    else if(n==4 || n==6 || n==9 || n==11){
            printf("30");
    }
            else{
            printf("31");
            }
    return 0;
}
