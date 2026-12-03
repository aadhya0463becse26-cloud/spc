
/*
Print all prime numbers between a and b using functions

A prime number is a whole number that has exactly two
factors: itself and 1.

A composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, write a function which will
print all prime numbers between these two numbers (inclusive).

If there are no prime numbers between the given range,
print -1.

Input Format:
First line contains two integers a and b.

Output Format:
Print the prime numbers separated by space.

Sample Input:
2 10

Sample Output:
2 3 5 7
*/




void printPrimes(int a, int b)
{
    int found = 0;

    for (int n = a; n <= b; n++)
    {
        int prime = 1;

        if (n <= 1)
            prime = 0;

        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                prime = 0;
                break;
            }
        }

        if (prime == 1)
        {
            printf("%d ", n);
            found = 1;
        }
    }

    if (found == 0)
        printf("-1");
}
