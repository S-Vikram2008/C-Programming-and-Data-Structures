/*
Question: Disarium Number in an Array
Write a C program to read n integers into an array and identify and display all the Disarium Numbers present in the array.

A Disarium Number is a number whose sum of its digits, each raised to the power of its respective position (starting from the leftmost digit at position 1), is equal to the original number.

Example:
- 135 → \(1^1 + 3^2 + 5^3 = 1 + 9 + 125 = 135\) (Disarium Number)
- 89 → \(8^1 + 9^2 = 8 + 81 = 89\) (Disarium Number)
- 123 → \(1^1 + 2^2 + 3^3 = 36\) (Not a Disarium Number)

*/

#include <stdio.h>
#include <math.h>

int disarium(int n)
{
    int count=0;
    int dig=0;
    int num=n;

    while (n>0)
    {
        dig=n%10;
        count++;
        n=n/10;
    }

    int sum=0;


    for (int i=count;i>=1;i--)
    {
        int value=num%10;

        sum=sum+pow(value,i);
        num=num/10;
    }

    return sum;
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
        if (arr[i]==disarium(arr[i]))
        {
            printf("%d\n",arr[i]);
        }
    }

    return 0;
}

