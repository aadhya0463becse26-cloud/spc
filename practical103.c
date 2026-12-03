
/*
Maximum Frequency in a Sequence

Given a list of integers, find the number that has the highest
frequency.

If more than one number has the highest frequency, output
the smallest among them.

Input Format:
First line contains T, the number of test cases.

For each test case:
- First line contains N, the number of elements.
- Next line contains N space-separated integers.

Output Format:
For each test case, print the smallest number with the
highest frequency on a single line.

Constraints:
1 <= T <= 100
1 <= N <= 10^5
0 <= A[i] <= 1000

Sample Input:
3
7
2 4 5 2 3 2 4
6
1 2 1 1 2 1
10
1 1 1 1 1 1 1 1 1 1

Sample Output:
2
1
1
*/




#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int freq[1001] = {0};

        for (int i = 0; i < n; i++)
        {
            int x;
            scanf("%d", &x);
            freq[x]++;
        }

        int maxFreq = 0;
        int answer = 0;

        for (int i = 0; i <= 1000; i++)
        {
            if (freq[i] > maxFreq)
            {
                maxFreq = freq[i];
                answer = i;
            }
        }

        printf("%d\n", answer);
    }

    return 0;
}

