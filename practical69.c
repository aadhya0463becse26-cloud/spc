
/*
Insert in middle of an array

Complete the function insert which takes four parameters:
an array, an integer T, an integer n and another integer pos.

The function must insert the number n at index pos
of array a of size T.

Your task is only to modify the array.

Input Format:
First line contains an integer t denoting the total number
of elements.
Second line contains t integer elements.
Third line contains two integers n and pos separated by space.

Output Format:
Print the final array elements separated by space.

Sample Input:
4
1 2 3 5
4 3

Sample Output:
1 2 3 4 5
*/




void insert(int a[], int T, int n, int pos)
{
    for (int i = T; i > pos; i--)
    {
        a[i] = a[i - 1];
    }

    a[pos] = n;
}
