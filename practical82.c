
/*
Search an element

Write a program to search whether an element is present
in the array or not. If present, display the number of
times it is present.

Note:
Assume the size of array to be 7.

Input:
Input will contain an array A and a number N to be
searched in two different lines.
Assume the size of array as 7.
All array elements will be separated by spaces.

Output:
If the element is present in the array, print the number
of times it is present; otherwise print "Not present".

Sample Input 1:
3 10 20 4 7 4 5
5

Sample Output 1:
1

Sample Input 2:
31 1 0 14 5 21 9
4

Sample Output 2:
Not Present
*/


#include <stdio.h>

int main()
{
    int a[7], n, count = 0;

    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &n);

    for (int i = 0; i < 7; i++)
    {
        if (a[i] == n)
        {
            count++;
        }
    }

    if (count > 0)
        printf("%d", count);
    else
        printf("Not Present");

    return 0;
}
