
/*
Spirally Traversing a Matrix

Complete the function printSpiral() which accepts a two-dimensional
array and prints its elements in spiral form, rotating clockwise.

Input Format:
Each test case begins with two integers m and n, representing
the number of rows and columns.
The next m rows contain n integers each.

Constraints:
1 <= m <= 50
1 <= n <= 50

Output Format:
Print the elements of the matrix in spiral order, starting
from index (0,0) or the upper-left corner, in clockwise direction.

Sample Input 1:
3 3
4 5 6
7 8 9
10 11 12

Sample Output 1:
4 5 6 9 12 11 10 7 8

Sample Input 2:
3 4
4 3 2 1
5 7 8 11
2 4 6 8

Sample Output 2:
4 3 2 1 11 8 6 4 2 5 7 8
*/



#include <stdio.h>

void printSpiral(int a[50][50], int m, int n)
{
    int top = 0, bottom = m - 1;
    int left = 0, right = n - 1;

    while (top <= bottom && left <= right)
    {
        // Traverse top row
        for (int i = left; i <= right; i++)
            printf("%d ", a[top][i]);
        top++;

        // Traverse right column
        for (int i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        // Traverse bottom row
        if (top <= bottom)
        {
            for (int i = right; i >= left; i--)
                printf("%d ", a[bottom][i]);
            bottom--;
        }

        // Traverse left column
        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }
}

int main()
{
    int m, n;
    int a[50][50];

    scanf("%d %d", &m, &n);

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    printSpiral(a, m, n);

    return 0;
}
