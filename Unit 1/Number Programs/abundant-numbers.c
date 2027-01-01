/*
Question: Abundant Number in an Array
Write a C program to read n integers into an array and identify and display all the Abundant Numbers present in the array.

An Abundant Number is a positive integer whose sum of all its proper positive divisors (excluding the number itself) is greater than the original number.

Example:
- 12 → \(1 + 2 + 3 + 4 + 6 = 16\) (Abundant Number)
- 18 → \(1 + 2 + 3 + 6 + 9 = 21\) (Abundant Number)
- 10 → \(1 + 2 + 5 = 8\) (Not an Abundant Number)
*/

#include <stdio.h>

int divisor(int n)
{
    int s=0;

    for (int i=1;i<n;i++)
    {
        if (n%i==0)
        {
            s=s+i;
        }
    }
    return s;
}

int main()
{
    int n=0;
    printf("Enter number of elements : ");
    scanf("%d",&n);

    int arr[n];

    for (int i=0;i<n;i++)
    {
        printf("Enter an element : ");
        scanf("%d",&arr[i]);

    }

    for (int i=0;i<n;i++)
    {
        if (divisor(arr[i])>arr[i])
        {
            printf("%d\n",arr[i]);
        }
    }
    return 0;
}


