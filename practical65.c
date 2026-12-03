
/*
Binary equivalent using recursion

Write a recursive function decimalToBinary that accepts
an integer as a parameter and returns an integer whose
digits represent that number in binary (base-2).

For example:
decimalToBinary(43) should return 101011.

Constraints:
Do not use a string in your solution.
Do not use any built-in base conversion functions.
Solve the problem recursively.

Sample Input:
1
43

Sample Output:
101011
*/




int decimalToBinary(int n)
{
    if (n == 0)
        return 0;

    return (n % 2) + 10 * decimalToBinary(n / 2);
}
