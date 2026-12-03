
/*
How many duplicates in array

Given an array of integers, count the number of duplicate
array elements.

Duplicate is defined as more than one identical element.

For example:
[1, 3, 3, 5, 5, 5]

The two 3's count as one duplicate value.
The three 5's count as one duplicate value.

So, the number of duplicates is 2.

Complete the function howManyDuplicates().
The function must return an integer denoting the number
of non-unique (duplicate) values in the numbers array.

Input Format:
The first line contains an integer n, the size of the array.
The next n lines contain an integer describing numbers[i].

Output Format:
Print an integer denoting the number of non-unique
(duplicate) values in the array.

Constraints:
1 <= n <= 10^5
1 <= numbers[i] <= 10^5

Sample Input:
8
1
4
1
9
5
6
5
1

Sample Output:
2
*/




int howManyDuplicates(int numbers[], int n)
{
    int freq[100001] = {0};
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        freq[numbers[i]]++;
    }

    for (int i = 1; i <= 100000; i++)
    {
        if (freq[i] > 1)
        {
            count++;
        }
    }

    return count;
}
