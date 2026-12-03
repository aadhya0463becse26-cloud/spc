
/*
Form a new number

Write a recursive function evenDigits that accepts an
integer parameter n and returns a new integer containing
only the even digits from n, in the same order.

If n does not contain any even digits, return 0.

For example:
evenDigits(8342116) should return 8426.
evenDigits(35179) should return 0.
*/




int evenDigits(int n)
{
    if (n == 0)
        return 0;

    int digit = n % 10;
    int result = evenDigits(n / 10);

    if (digit % 2 == 0)
        return result * 10 + digit;

    return result;
}
