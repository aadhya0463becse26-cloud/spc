
/*
Matrix Multiplication

Given two matrices A and B in the form of two-dimensional
arrays, find the dot product of these two matrices.

Input Format:
First line contains an integer T, the number of test cases.

Each test case contains:

1. Two integers R1 and C1, representing the rows and
   columns of matrix A.
2. Next R1 lines contain C1 space-separated integers.
3. Two integers R2 and C2, representing the rows and
   columns of matrix B.
4. Next R2 lines contain C2 space-separated integers.

C1 will be equal to R2.

Output Format:
For each test case, print the resultant matrix of size
R1 * C2 in R1 lines, with each line containing C2
space-separated integers.

Constraints:
1 <= T <= 1000
1 <= R1, C1, R2, C2 <= 50
C1 = R2

Sample Input:
2
2 3
1 2 3
4 5 6
3 2
1 2
2 1
2 2

2 2
12 4
7 6
2 3
2 4 6
3 5 7

Sample Output:
10 10
25 28
36 68
100
32 58 84
*/


#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int r1, c1, r2, c2;
        int a[50][50], b[50][50], result[50][50];

        scanf("%d %d", &r1, &c1);

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }

        scanf("%d %d", &r2, &c2);

        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                result[i][j] = 0;

                for (int k = 0; k < c1; k++)
                {
                    result[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d ", result[i][j]);
            }

            printf("\n");
        }
    }

    return 0;
}

