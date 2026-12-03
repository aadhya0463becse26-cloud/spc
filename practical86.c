
/*
Reverse elements of an array

Given an array of 10 integers, the task is to reverse
the array.

Complete the function reverseArray() that accepts
an integer array of 10 elements and reverses it.

Input Format:
Input consists of 10 lines, each containing an integer.

Output Format:
Print the array elements, each in a new line.

Reverse the elements of a[]:
Move the value of a[0] to a[n-1],
a[1] to a[n-2], and so on.

Don't print anything on the screen.
Just update the values in the array.

Sample Input:
1 2 3 4 5 6 7 8 9 10

Sample Output:
10 9 8 7 6 5 4 3 2 1
*/


void reverseArray(int a[])
{
    int temp;

    for (int i = 0; i < 5; i++)
    {
        temp = a[i];
        a[i] = a[9 - i];
        a[9 - i] = temp;
    }
}
