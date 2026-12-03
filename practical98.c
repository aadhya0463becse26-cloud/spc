
/*
Print Array Using Pointers

Write a function:
void printArray(int *a, int size)

The function takes two parameters:
- A pointer to the first element of the array.
- An integer representing the size of the array.

The function must print all array elements separated by spaces.

Input Format:
The first line contains an integer t, denoting the total number
of elements.
The second line contains t integer elements.

Output Format:
Print the array elements separated by spaces.

Sample Input:
5
1 3 5 7 9

Sample Output:
1 3 5 7 9
*/



#include <stdio.h>

void printArray(int *a, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d", *(a + i));

        if (i != size - 1)
            printf(" ");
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

    printArray(a, t);

    return 0;
}
