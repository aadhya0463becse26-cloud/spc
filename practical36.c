
/*
Sum of a set of numbers

Given a set of n numbers, write a program to add
these numbers and return the resultant sum.

Input Format:
First line of input of each test case will contain
a number N = number of elements in the set.
Next N lines will contain number n where n >= 0.

Output Format:
For each input case, sum and print all the numbers.

Sample Input:
5
1
2
3
4
5

Sample Output:
15
*/





#include <stdio.h>

int main()
{
    int N, n, sum = 0;

    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &n);
        sum = sum + n;
    }

    printf("%d", sum);

    return 0;
}
