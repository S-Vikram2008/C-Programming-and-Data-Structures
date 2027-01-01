/*
Question 2: Perfect Number in an Array
Write a C program to read n integers into an array and identify and display all the Perfect Numbers present in the array.

A Perfect Number is a positive integer that is equal to the sum of all its proper positive divisors (excluding the number itself).

Example:
- 6 → \(1 + 2 + 3 = 6\) (Perfect Number)
- 28 → \(1 + 2 + 4 + 7 + 14 = 28\) (Perfect Number)
- 12 → \(1 + 2 + 3 + 4 + 6 = 16\) (Not a Perfect Number)

*/

#include <stdio.h>

int main()
{
    int n=0;
    printf("Enter no of elements in array : ");
    scanf("%d",&n);

    int arr[n];

    for (int i=0;i<n;i++)
    {
        printf("Enter an element : ");
        scanf("%d",&arr[i]);
    }

    for (int i=0;i<n;i++)
    {
        int num=arr[i];
        int rev=0;

        for (int j=1;j<num;j++)
        {
            if (num%j==0)
            {
                rev=rev+j;
            }
        }

        if (arr[i]==rev)
        {
            printf("%d\n",arr[i]);
        }
    }
    return 0;
}

