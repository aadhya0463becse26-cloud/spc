
/*
Row or Column sum

John writes numbers starting from 1 till N in multiple rows.
Initially, he chooses a number W and writes W numbers
in each row, except possibly the last row.

Given N, W and a query, solve the query.

The query contains a number i and a capital letter R or C.

If the letter is 'R', print the sum of numbers in the
i-th row.

If the letter is 'C', print the sum of numbers in the
i-th column.

Note:
Rows and columns are numbered using 1-based indexing.
If the given row or column does not exist, return 0.

Input Format:
First line contains T, the number of test cases.

For each test case:
First line contains two numbers N and W.
Second line contains a number i and a letter R or C.

Output Format:
For each test case, print the sum of numbers in the
given row or column on a new line.

Constraints:
1 <= T <= 100
1 <= N, W <= 10^8
1 <= i <= 10^8

Sample Input:
2
5 2
2 C
10 3
4 R

Sample Output:
6
10
*/



#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        long long N, W, i, sum = 0;
        char ch;

        scanf("%lld %lld", &N, &W);
        scanf("%lld %c", &i, &ch);

        if (ch == 'R')
        {
            long long first = (i - 1) * W + 1;
            long long last = i * W;

            if (first <= N)
            {
                if (last > N)
                    last = N;

                long long count = last - first + 1;

                sum = count * (first + last) / 2;
            }
        }
        else if (ch == 'C')
        {
            if (i <= W && i <= N)
            {
                long long count = (N - i) / W + 1;

                sum = count * (2 * i + (count - 1) * W) / 2;
            }
        }

        printf("%lld\n", sum);
    }

    return 0;
}
