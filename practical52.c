
/*
Number is prime or not

A prime number is a positive integer that is divisible
only by 1 and itself.

Examples: 2, 3, 5, 7, 11, 13, 17, 19.

Complete the function prime() that will receive a number n
as an argument (where 0 <= n <= 100000).

Return 1 if the number is prime, else return 0.
Don't print the result inside the function.

Input Format:
First line contains the number of test cases, t.
Next t lines contain a number to be checked for primality.

Output Format:
For each test case print 1 if the number is prime,
else print 0 in a new line.

Sample Input:
2
3
6

Sample Output:
1
0
*/



int prime(int n)
{
    if (n <= 1)
        return 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}
