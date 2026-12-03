
/*
Count total even and odd numbers in array

Write a function void count(int a[], int T) which takes
two parameters: an array and an integer T.

The function must count the even and odd elements
in the array and print their counts.

Input Format:
First line contains an integer t denoting the total number
of elements.
Second line contains t integer elements.

Output Format:
Print the count of even and odd elements in the array.

Sample Input:
4
1 3 5 8

Sample Output:
1 3

Explanation:
There is 1 even element (8) and 3 odd elements (1, 3, 5).
*/



void count(int a[], int T)
{
    int even = 0, odd = 0;

    for (int i = 0; i < T; i++)
    {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("%d %d", even, odd);
}
