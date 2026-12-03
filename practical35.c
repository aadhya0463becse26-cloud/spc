
/*
Compare reverse and original number

Given an integer n, the task is to print 'Equal'
if the integer is palindrome integer, else print
'Not Equal'.

An integer is a palindrome when it reads the same
backward as forward. For example, 121 is palindrome
while 123 is not.

Input Format:
First line of input will contain a number N =
number of test cases. Next N lines will contain
number n as test case where 0 <= n <= 9999.

Output Format:
For each input case, compare reverse and original
number and print "Equal" if they are equal and
"Not Equal" otherwise.

Sample Input:
6
1234
456
12
1
0045
0

Sample Output:
Not Equal
Not Equal
Not Equal
Equal
Not Equal
Equal
*/




#include <stdio.h>

int main()
{
    int N, n, original, reverse, digit;

    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &n);

        original = n;
        reverse = 0;

        while (n > 0)
        {
            digit = n % 10;
            reverse = reverse * 10 + digit;
            n = n / 10;
        }

        if (original == reverse)
        {
            printf("Equal\n");
        }
        else
        {
            printf("Not Equal\n");
        }
    }

    return 0;
}



