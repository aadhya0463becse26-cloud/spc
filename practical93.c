
/*
Find sum of minor diagonal of matrix

Write a program to read a square matrix and find
the sum of its minor diagonal.

Note:
Maximum size of matrix will be 10x10.

Input Format:
First line contains an integer m denoting the rows
and columns of the square matrix.

Second line contains m*m integers as matrix elements
in row-major order.

Output Format:
Print the sum of the minor diagonal of the matrix.

Sample Input:
3
1 2 3
4 5 6
7 8 9

Sample Output:
15

Explanation:
Minor diagonal elements are 3, 5 and 7.
Their sum is 3 + 5 + 7 = 15.
*/

#include <stdio.h>

int main()
{
    int m, a[10][10];
    int sum = 0;

    scanf("%d", &m);

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < m; i++)
    {
        sum = sum + a[i][m - 1 - i];
    }

    printf("%d", sum);

    return 0;
}
