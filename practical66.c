
/*
Fibonacci sequence using recursion

The Fibonacci sequence is a sequence where each number
after the first two is the sum of the previous two.

Starting values: 0, 1

Sequence:
0 1 1 2 3 5 8 13

Write a program to generate and print the first n terms
of the Fibonacci sequence using recursion in reverse order.

Input:
A single integer n where n >= 1.

Output:
Print the first n terms of the Fibonacci sequence
in reverse order.

Sample Input:
4

Sample Output:
2 1 1 0

Constraints:
Do not declare any global variables.
*/




#include <stdio.h>

void fibonacciReverse(int n, int a, int b)
{
    if (n == 0)
        return;

    fibonacciReverse(n - 1, b, a + b);

    printf("%d ", a);
}

int main()
{
    int n;
    scanf("%d", &n);

    fibonacciReverse(n, 0, 1);

    return 0;
}
