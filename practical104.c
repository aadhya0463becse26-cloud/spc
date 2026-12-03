
/*
Merge Two Arrays

Write a function mergeArrays which merges two sorted arrays
to create one single sorted array.

Complete the function:

int* mergeArrays(int a[], int b[], int asize, int bsize)

The function takes:
- Two pointers to the first elements of the sorted arrays.
- The sizes of both arrays.

It must return the base address of the final sorted array.

Sample Input:
4
1 2 3 6
3
4 5 7

Sample Output:
1 2 3 4 5 6 7
*/




#include <stdio.h>
#include <stdlib.h>

int* mergeArrays(int a[], int b[], int asize, int bsize)
{
    int *result = malloc((asize + bsize) * sizeof(int));

    int i = 0, j = 0, k = 0;

    // Compare elements of both arrays
    while (i < asize && j < bsize)
    {
        if (a[i] <= b[j])
            result[k++] = a[i++];
        else
            result[k++] = b[j++];
    }

    // Copy remaining elements of first array
    while (i < asize)
        result[k++] = a[i++];

    // Copy remaining elements of second array
    while (j < bsize)
        result[k++] = b[j++];

    return result;
}

int main()
{
    int asize, bsize;

    scanf("%d", &asize);
    int a[asize];

    for (int i = 0; i < asize; i++)
        scanf("%d", &a[i]);

    scanf("%d", &bsize);
    int b[bsize];

    for (int i = 0; i < bsize; i++)
        scanf("%d", &b[i]);

    int *result = mergeArrays(a, b, asize, bsize);

    for (int i = 0; i < asize + bsize; i++)
    {
        if (i > 0)
            printf(" ");

        printf("%d", result[i]);
    }

    free(result);

    return 0;
}
