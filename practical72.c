
/*
Second Maximum in an Array

Write a program to find the 2nd maximum element in an array.

Note:
Print 0 if all the values are same.

Input Format:
The first line contains an integer N, denoting the size
of the array.
The second line contains N space-separated integers,
denoting the array elements.

Constraints:
2 <= N <= 10^5
-1000 <= arr[i] <= 1000

Output Format:
Print the 2nd maximum element in the list.

Sample Input 1:
5
30 210 100 40 70

Sample Output 1:
100

Sample Input 2:
5
40 -20 50 40 10

Sample Output 2:
40
*/



#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int max = a[0], secondMax = -1001;

    for (int i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            secondMax = max;
            max = a[i];
        }
        else if (a[i] > secondMax && a[i] < max)
        {
            secondMax = a[i];
        }
    }

    if (secondMax == -1001)
        printf("0");
    else
        printf("%d", secondMax);

    return 0;
}
