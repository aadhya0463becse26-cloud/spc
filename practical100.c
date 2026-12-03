
/*
Return Multiple Values from Array

In C, parameters can be passed to a function either by value
or by reference. Changes made to variables passed by reference
persist after the function ends.

Complete the function which takes several parameters and stores
the minimum, maximum, and sum of the array in the passed pointer
variables so that these values can be used in main().

Input Format:
The first line contains an integer t, denoting the total number
of elements.
The second line contains t integer elements.

Output Format:
Print the minimum, maximum, and sum of array elements separated
by spaces.

Sample Input:
5
1 3 5 7 9

Sample Output:
1 9 25
*/




#include <stdio.h>

void findValues(int *a, int size, int *min, int *max, int *sum)
{
    *min = a[0];
    *max = a[0];
    *sum = 0;

    for (int i = 0; i < size; i++)
    {
        if (a[i] < *min)
            *min = a[i];

        if (a[i] > *max)
            *max = a[i];

        *sum += a[i];
    }
}

int main()
{
    int t;
    scanf("%d", &t);

    int a[t];

    for (int i = 0; i < t; i++)
        scanf("%d", &a[i]);

    int min, max, sum;

    findValues(a, t, &min, &max, &sum);

    printf("%d %d %d", min, max, sum);

    return 0;
}
