

/*
Check number is square or not using functions

Write a function isSquare(int n) to check whether
the number is a square of some other number or not.

void isSquare(int n);

isSquare(int n) will receive an integer n (where n >= 0)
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





void isSquare(int n)
{
    int i = 0;

    while (i * i <= n)
    {
        if (i * i == n)
        {
            printf("yes");
            return;
        }

        i++;
    }

    printf("no");
}

