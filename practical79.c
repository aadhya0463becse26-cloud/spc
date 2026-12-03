
/*
Rotate a list

Given an array of integers and a positive integer R,
rotate the array by shifting each element by R positions
towards the left in a circular manner.

Input:

First line contains the number of test cases.

Each test case contains 3 lines:
1. First line contains N, the number of elements (1 <= N <= 50).
2. Next line contains N space-separated integers.
3. Third line contains an integer R, the number of shifts.

R can be greater than N.

Output:

Print one line for each test case with the rotated
array elements separated by spaces.

There should be no space after the last element.

Sample Input:
3
7
1 2 3 4 5 6 7
3
5
3 5 2 1 7
9
5
15 11 10 1 5
13

Sample Output:
4 5 6 7 1 2 3
5 2 1 7 3
1 5 15 11 10
*/




#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n, r;
        int a[50];

        scanf("%d", &n);

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        scanf("%d", &r);

        r = r % n;

        for (int i = r; i < n; i++)
        {
            printf("%d", a[i]);

            if (i != n - 1)
                printf(" ");
        }

        for (int i = 0; i < r; i++)
        {
            printf(" %d", a[i]);
        }

        printf("\n");
    }

    return 0;
}
