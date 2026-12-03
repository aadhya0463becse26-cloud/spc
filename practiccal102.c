
/*
Kth Largest Number

Given a method called kthLargest that accepts an integer k
and an array arr as parameters, return the element such that
k elements have greater or equal value.

If k = 0, return the largest element.
If k = 1, return the second largest element, and so on.

Example:
Array = {74, 85, 102, 99, 101, 56, 84}
k = 2

Output: 99

Expected Time Complexity: O(N)

Assume:
0 <= k < length of array

Input Format:
First line contains T, the number of test cases.

For each test case:
- First line contains integer K.
- Second line contains integer N, the size of the array.
- Third line contains N array elements.

Output Format:
Print the kth largest number from the array.

Constraints:
0 <= K < N
1 <= N <= 10^5
-10^9 <= arr[i] <= 10^9

Sample Input:
1
1
4
8 5 6 3

Sample Output:
6
*/



#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    long long x = *(long long *)a;
    long long y = *(long long *)b;

    if (x < y)
        return 1;
    if (x > y)
        return -1;
    return 0;
}

long long kthLargest(int k, long long arr[], int n)
{
    qsort(arr, n, sizeof(long long), compare);

    return arr[k];
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int k, n;
        scanf("%d", &k);
        scanf("%d", &n);

        long long arr[n];

        for (int i = 0; i < n; i++)
            scanf("%lld", &arr[i]);

        printf("%lld\n", kthLargest(k, arr, n));
    }

    return 0;
}

