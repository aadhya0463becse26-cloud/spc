
/*
Count frequency of each element in array

Write a function void frequency(int a[], int T) which takes
two parameters: an array and an integer T.

The function must print the frequency of each element
in the array.

Input Format:
First line contains an integer t denoting the total number
of elements.
Second line contains t integer elements.

Output Format:
Print the frequencies as shown.

Sample Input:
7
1 3 3 8 1 8 6

Sample Output:
1-2 3-2 8-2 6-1

Explanation:
Print the frequency from the first element to the last
element in the order of their first appearance.
*/





void frequency(int a[], int T)
{
    int visited[T];

    for (int i = 0; i < T; i++)
    {
        visited[i] = 0;
    }

    for (int i = 0; i < T; i++)
    {
        if (visited[i] == 1)
            continue;

        int count = 1;

        for (int j = i + 1; j < T; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d-%d ", a[i], count);
    }
}

