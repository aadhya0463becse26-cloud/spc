
/*
Reverse an Array Using Pointers

Write a function:
void reverseArray(int *a, int size)

The function takes two parameters:
- A pointer to the first element of the array.
- An integer representing the size of the array.

The function must reverse the array elements inside the array.
Do not print the array elements inside the function, as printing
is done in the main function.

Input Format:
The first line contains an integer t, denoting the total number
of elements.
The second line contains t integer elements.

Output Format:
Print the array elements separated by spaces after reversal.

Sample Input:
5
1 3 5 7 9

Sample Output:
9 7 5 3 1
*/



#include <stdio.h>

void reverseArray(int *a, int size)
{
    int start = 0;
    int end = size - 1;

    while (start < end)
    {
        int temp = *(a + start);
        *(a + start) = *(a + end);
        *(a + end) = temp;

        start++;
        end--;
    }
}

int main()
{
    int t;
    scanf("%d", &t);

    int a[t];

    for (int i = 0; i < t; i++)
    {
        scanf("%d", &a[i]);
    }

    reverseArray(a, t);

    for (int i = 0; i < t; i++)
    {
        printf("%d", a[i]);

        if (i != t - 1)
            printf(" ");
    }

    return 0;
}

