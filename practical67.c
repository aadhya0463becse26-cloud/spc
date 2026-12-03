
/*
Greatest common divisor using recursion

Write a recursive function gcd that accepts two positive
non-zero integer parameters i and j and returns the
greatest common divisor of these numbers.

Sample Input:
2
30 18
11 17

Sample Output:
6
1

Constraints:
Solve the problem recursively.
*/




int gcd(int i, int j)
{
    if (j == 0)
        return i;

    return gcd(j, i % j);
}
