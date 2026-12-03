
/*
Cut the Sticks

Given an array, lengths, of N stick lengths (positive integers),
a cut operation reduces the length of every stick by the length
of the shortest stick.

A stick can only be cut if its length is >= 1.

Complete the cutSticks() function, which takes 3 parameters:
1. Size of the array (lengths_size).
2. An integer array of stick lengths (lengths).
3. Pointer to a variable used to store the size of the result array.

The function must perform cut operations until every stick
length becomes 0 and return an integer array, where the ith
element represents the number of sticks cut during the ith
operation.

Input Format:
The first line contains an integer N, denoting the number of sticks.
The next N lines contain one integer each, denoting the length
of each stick.

Output Format:
Print the number of sticks cut during each operation on a new line.

Sample Input 1:
6
5
4
4
2
2
8

Sample Output 1:
6
4
2
1

Sample Input 2:
8
1
2
3
4
3
3
2
1

Sample Output 2:
8
6
4
1
*/




#include <stdio.h>
#include <stdlib.h>

int* cutSticks(int lengths_size, int *lengths, int *result_size)
{
    int *result = malloc(lengths_size * sizeof(int));
    int count = 0;
    int remaining = lengths_size;

    while (remaining > 0)
    {
        int min = 100000;

        // Find the smallest positive stick
        for (int i = 0; i < lengths_size; i++)
        {
            if (lengths[i] > 0 && lengths[i] < min)
                min = lengths[i];
        }

        int cutCount = 0;

        // Cut all sticks that are still positive
        for (int i = 0; i < lengths_size; i++)
        {
            if (lengths[i] > 0)
            {
                lengths[i] -= min;
                cutCount++;

                if (lengths[i] == 0)
                    remaining--;
            }
        }

        result[count++] = cutCount;
    }

    *result_size = count;
    return result;
}

int main()
{
    int n;
    scanf("%d", &n);

    int lengths[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &lengths[i]);

    int result_size;
    int *result = cutSticks(n, lengths, &result_size);

    for (int i = 0; i < result_size; i++)
        printf("%d\n", result[i]);

    free(result);

    return 0;
}
