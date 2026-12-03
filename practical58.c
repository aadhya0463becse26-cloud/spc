
/*
GCD of two numbers

Write a function gcd that accepts two positive non-zero
integer parameters i and j (where 1 <= i,j <= 20000)
and returns the greatest common divisor of these numbers.

Sample Input:
30 18

Sample Output:
6
*/




int gcd(int i, int j)
{
    while (j != 0)
    {
        int temp = j;
        j = i % j;
        i = temp;
    }

    return i;
}
