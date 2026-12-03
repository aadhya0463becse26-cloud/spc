
/*
Generate Prime numbers

Write a program to generate and print all the
primes in the first n positive integers.

Input:
Each test case will contain a single integer n
where n >= 2.

Output:
For each input case, generate and print all
the primes in the first n positive integers.

Sample Input:
10

Sample Output:
2 3 5 7
*/




#include <stdio.h>

int main()
{
    int n, flag;

    scanf("%d", &n);

    for (int i = 2; i <= n; i++)
    {
        flag = 0;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            printf("%d ", i);
        }
    }

    return 0;
}

