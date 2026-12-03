
/*
Find power of a number using functions

Write a function power, which will take two integers
(int num, int pow) as argument and return num raised
to the power pow.

- If pow is negative, return -1.
- If pow is 0, return 1.

Input Format:
First line contains two integers.

Output Format:
Print the power of the number.

Sample Input:
2 3

Sample Output:
8
*/




int power(int num, int pow)
{
    if (pow < 0)
        return -1;

    int result = 1;

    for (int i = 1; i <= pow; i++)
    {
        result = result * num;
    }

    return result;
}
