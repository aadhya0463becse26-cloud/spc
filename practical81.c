
/*
Removal of Duplicates from a Sorted Array

Write a function removeDuplicates() which receives an
array as input and removes the duplicate elements
from the array.

After the function call, the array will contain
only unique elements.

Example:
Original array:
{7, 7, 18, 18, 18, 18, 21, 39, 39, 42, 42, 42}

After removeDuplicates(arr, size):
{7, 18, 21, 39, 42}

If the array is empty or does not contain any duplicate
values, calling the function should have no effect.

Input Format:
First line contains the number of elements in array N.
N integers follow in the next N lines.

Output Format:
Print the non-duplicate elements of the array.

Constraints:
1 <= N <= 10^5
-10^9 <= arr[i] <= 10^9

Sample Input:
5
1 1 2 3 3

Sample Output:
1 2 3
*/



#include <stdio.h>

int removeDuplicates(int arr[], int n)
{
    if (n == 0)
        return 0;

    int j = 0;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] != arr[j])
        {
            j++;
            arr[j] = arr[i];
        }
    }

    return j + 1;
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int size = removeDuplicates(arr, n);

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
