
/*
Count total number of negative elements in an array

Write a function int count(int a[], int T) which takes
two parameters: an array and an integer T.

The function must count the negative numbers in the
array and return the count.

Input Format:
First line contains an integer t denoting the total number
of elements.
Second line contains t integer elements.

Output Format:
Print the count of negative elements.

Sample Input:
4
1 2 3 -5

Sample Output:
1
*/



int count(int a[], int T)
{
    int negative = 0;

    for (int i = 0; i < T; i++)
    {
        if (a[i] < 0)
        {
            negative++;
        }
    }

    return negative;
}
