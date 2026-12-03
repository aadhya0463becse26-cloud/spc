
/*
Compare elements of an Array

If an array contains n elements, write a program to check
whether:
a[0] = a[n-1]
a[1] = a[n-2]
and so on.

Input Format:
Assume the size of array as 10.
Each test case will have 10 elements in ten different lines.

Output Format:
If the elements are equal in the defined pattern,
print "Equal", otherwise print "Not Equal".

Sample Input:
1 0 0 0 0 0 0 0 0 1

Sample Output:
Equal
*/



#include <stdio.h>

int main()
{
    int a[10];
    int flag = 1;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 10 / 2; i++)
    {
        if (a[i] != a[9 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Equal");
    else
        printf("Not Equal");

    return 0;
}
