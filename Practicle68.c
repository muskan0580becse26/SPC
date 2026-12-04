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
Character is Upper case or Lower case
Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.
Output Format

Print lower or UPPER as per input.
Sample Input

a
Sample Output

lower
*/
#include <stdio.h>
int main()
{
    char n;
    scanf("%c",&n);
    if(n>='a' && n<='z'){
            printf("lower");
    }
    else if(n>='A' && n<='Z'){
                printf("UPPER");
    }
    return 0;
}
