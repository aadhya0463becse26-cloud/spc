
/*
Move the elements

Write a function moveElements which receives an array
of n elements (both positive and negative) as input and
shifts all the negative elements to the right side of
the array while maintaining the original order of the
positive and negative elements.

Note:
Consider 0 as a positive element.

Example:
Original array:
-6 7 13 10 -8 15 5 -9 2 -1

After calling moveElements(arr, n):
7 13 10 15 5 2 -6 -8 -9 -1

Sample Input:
10
-6 7 13 10 -8 15 5 -9 2 -1

Sample Output:
7 13 10 15 5 2 -6 -8 -9 -1

Constraint:
Don't use a second array.
*/



void moveElements(int arr[], int n)
{
    int pos = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= 0)
        {
            int temp = arr[i];

            for (int j = i; j > pos; j--)
            {
                arr[j] = arr[j - 1];
            }

            arr[pos] = temp;
            pos++;
        }
    }
}
