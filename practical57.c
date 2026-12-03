
/*
Check number is armstrong or not using functions

An Armstrong number is an n-digit number that is equal
to the sum of the nth power of its digits.

For example:
6 has 1 digit, so 6^1 = 6.

371 has 3 digits, so:
3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371.

Write a function isArmstrong(int n) to check whether
the number is Armstrong or not.

void isArmstrong(int n);

isArmstrong(int n) will receive an integer n (where n >= 0)
as input and print yes or no depending on the number.

Input Format:
First line contains an integer.

Output Format:
Print yes or no depending on the number.

Sample Input:
4

Sample Output:
yes
*/




void isArmstrong(int n)
{
    int original = n;
    int temp = n;
    int digits = 0;
    int sum = 0;

    if (n == 0)
        digits = 1;

    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        int digit = temp % 10;
        int power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        printf("yes");
    else
        printf("no");
}
