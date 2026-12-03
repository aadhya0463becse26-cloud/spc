
/*
smallestInArray()

Given an array of integers, the task is to find out
the minimum element in the array.

Complete the function smallestInArray() that accepts
an integer array and returns the minimum element.

Input Format:
The first line contains an integer N, denoting the size
of the array.
The next N lines contain the array elements.

Output Format:
Print the minimum element of the array.

Sample Input 1:
5
3 10 20 4 7

Sample Output 1:
3

Sample Input 2:
4
20 10 20 4

Sample Output 2:
4
*/




int smallestInArray(int a[], int N)
{
    int min = a[0];

    for (int i = 1; i < N; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }
    }

    return min;
}
