
/*
Count negative, positive, even and odd

Write a program to find out in an array:
- How many elements are positive
- How many elements are negative
- How many elements are even
- How many elements are odd

Input Format:
Assume the size of array as 10.
Each test case will have 10 elements in ten different lines.

Output Format:
For each input, print the number of positive, negative,
even and odd elements in the array in 4 different lines.

Positive in 1st line,
Negative in 2nd line,
Even in 3rd line,
Odd in 4th line.

Sample Input:
-3
10
20
-4
7
1
-2
3
4
5

Sample Output:
7
3
5
5
*/



#include <stdio.h>

int main()
{
    int a[10];
    int positive = 0, negative = 0;
    int even = 0, odd = 0;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);

        if (a[i] > 0)
            positive++;
        else if (a[i] < 0)
            negative++;

        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("%d\n", positive);
    printf("%d\n", negative);
    printf("%d\n", even);
    printf("%d\n", odd);

    return 0;
}



