/*
Question: Harshad Number in an Array
Write a C program to read n integers into an array and identify and display all the Harshad Numbers present in the array.

A Harshad Number (also known as a Niven Number) is a positive integer that is divisible by the sum of its individual digits without leaving a remainder.

Example:
- 18 → Sum of digits = 1 + 8 = 9; \(18 \div 9 = 2\) (Harshad Number)
- 21 → Sum of digits = 2 + 1 = 3; \(21 \div 3 = 7\) (Harshad Number)
- 23 → Sum of digits = 2 + 3 = 5; \(23 \div 5\) leaves a remainder (Not a Harshad Number)
*/

#include <stdio.h>

int sum(int n)
{
    int s=0;
    int dig=0;

    while(n>0)
    {
        dig=n%10;
        s=s+dig;
        n=n/10;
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
        if (arr[i]%sum(arr[i])==0)
        {
            printf("%d\n",arr[i]);
        }

    }
    return 0;
}

