
/*
power(base, exp)

Write a recursive function power that accepts two integers
representing a base and an exponent, and returns the base
raised to that exponent.

For example:
power(3, 4) = 3^4 = 81.

If the exponent passed is negative, return -1.

Do not use loops or auxiliary data structures.
Solve the problem recursively.
Do not use the library pow() function.

Expected Time Complexity: O(log(n)), where n denotes
the exponent.

Input Format:
The first line contains an integer T, denoting the
number of test cases.
The second line contains two integers: base and exponent.

Output Format:
Print the answer when base is raised to the exponent.

Constraints:
-10 <= base <= 10
-15 <= exponent <= 15

Sample Input:
2
3 5
2 2

Sample Output:
243
4
*/




int power(int base, int exp)
{
    if (exp < 0)
        return -1;

    if (exp == 0)
        return 1;

    int half = power(base, exp / 2);

    if (exp % 2 == 0)
        return half * half;
    else
        return base * half * half;
}

