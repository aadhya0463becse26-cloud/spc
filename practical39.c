
/*
Add one to each digit of a number

Write a program to add one to each digit of a number.

Input:
First line of input will contain a number N =
number of test cases. Next N lines will contain
number n as test case where 1 <= n <= 99999.

Output:
For each input case, add one to each digit of n,
and print the new number.

Sample Input:
3
1239
9999
19

Sample Output:
2350
11110
30
*/



#include <stdio.h>

int main()
{
    int N, n, digit, sum, carry, reverse;

    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &n);

        reverse = 0;
        carry = 0;

        while (n > 0)
        {
            digit = n % 10;

            sum = digit + 1 + carry;

            carry = sum / 10;

            reverse = reverse * 10 + sum % 10;

            n = n / 10;
        }

        if (carry > 0)
        {
            reverse = reverse * 10 + carry;
        }

        while (reverse > 0)
        {
            digit = reverse % 10;
            printf("%d", digit);
            reverse = reverse / 10;
        }

        printf("\n");
    }

    return 0;
}
