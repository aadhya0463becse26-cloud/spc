
/*
Factorial using recursion

Write a recursive function factorial that accepts an
integer n as a parameter and returns the factorial of n,
or n!.

A factorial is the product of all integers from 1
through that integer inclusive.

For example:
factorial(4) = 1 * 2 * 3 * 4 = 24.

The factorial of 0 and 1 is defined as 1.

You may assume that the value passed is non-negative
and that its factorial fits in the range of type int.

Input Format:
The first line contains the number of test cases, T.
Then T lines follow, each containing an integer n.

Output Format:
For each test case, print the factorial on a new line.

Sample Input:
2
4
3

Sample Output:
24
6
*/



int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

