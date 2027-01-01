/*
Question: Automorphic Number in an Array
Write a C program to read n integers into an array and identify and display all the Automorphic Numbers present in the array.

An Automorphic Number is a number whose square ends with the same digits as the original number.

Example:
- 5 → \(5^2 = 25\) (Automorphic Number)
- 6 → \(6^2 = 36\) (Automorphic Number)
- 25 → \(25^2 = 625\) (Automorphic Number)
- 7 → \(7^2 = 49\) (Not an Automorphic Number)
*/

#include <stdio.h>
#include <math.h>

int digits(int n)
{
    int dig=0;
    int count=0;

    while (n>0)
    {
        dig=n%10;
        count++;
        n=n/10;

    }
    return count;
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
        int num=arr[i];
        int dig=digits(num);

        int divisor=1;

        for (int i=1;i<=dig;i++)
        {
            divisor=divisor*10;
        }

        if (num==((num*num)%divisor))
        {
            printf("%d\n",arr[i]);
        }
    }
    return 0;
}
