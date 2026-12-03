
/*
Factorial of a number

Given a number n, compute n factorial (written as n!)
where n >= 0.

A factorial of a number n is the product of all
natural numbers from 1 to n.

For Example:
Factorial of 4 (4!) = 1 * 2 * 3 * 4 = 24

Input Format:
Each test case will contain an integer n where n >= 1.

Constraints:
0 <= n <= 15

Output Format:
For each input case, calculate and print
the factorial of n.

Sample Input:
4

Sample Output:
24
*/






#include <stdio.h>

int main()
{
    int n, fact = 1;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("%d", fact);

    return 0;
}
