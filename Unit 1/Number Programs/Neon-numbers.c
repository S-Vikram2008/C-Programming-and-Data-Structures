/*
Question: Neon Number in an Array
Write a C program to read n integers into an array and identify and display all the Neon Numbers present in the array.

A Neon Number is a number whose sum of the digits of its square is equal to the original number.

Example:
- 9 → \(9^2 = 81\); \(8 + 1 = 9\) (Neon Number)
- 1 → \(1^2 = 1\); \(1 = 1\) (Neon Number)
- 2 → \(2^2 = 4\); \(4 \neq 2\) (Not a Neon Number)
*/

#include <stdio.h>

int sum(int n)
{
    int s=0;
    int dig=0;

    while (n>0)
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
        int square=1;

        for (int j=1;j<=2;j++)
        {
            square*=arr[i];
        }
        {
            if (arr[i]==sum(square))
                {
                    printf("%d\n",arr[i]);
                }
        }
    }

    return 0;
}
