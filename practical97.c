
/*
Rotate a 2-D Array by 90 Degrees

Given a two-dimensional N*N array, print the array after
rotating it by 90 degrees in the clockwise direction.

Input Format:
The first line contains T, the number of test cases.
For each test case:
- Read N, the size of the N*N array.
- Read N rows, each containing N integers.

Output Format:
For each test case, print the array rotated clockwise by 90 degrees.
Each row must contain exactly N elements separated by one space.
There should be no space after the last element in each row.
Print an extra line after each test case.

Constraints:
1 <= T <= 10
1 <= N <= 50
0 <= arr[i][j] <= 100

Sample Input:
3
3
1 2 3
4 5 6
7 8 9
2
2 4
1 3
1
14

Sample Output:
7 4 1
8 5 2
9 6 3

1 2
4 3

14
*/




#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        int a[50][50];

        scanf("%d", &n);

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }

        // Print rotated matrix
        for (int j = 0; j < n; j++)
        {
            for (int i = n - 1; i >= 0; i--)
            {
                printf("%d", a[i][j]);

                if (i != 0)
                    printf(" ");
            }
            printf("\n");
        }

        printf("\n");
    }

    return 0;
}
