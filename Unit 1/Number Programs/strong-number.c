/*
Question 3: Strong Number in an Array
Write a C program to read n integers into an array and identify and display all the Strong Numbers present in the array.

A Strong Number is a positive integer whose sum of the factorials of its individual digits is equal to the original number.

Example:
- 145 → \(1! + 4! + 5! = 1 + 24 + 120 = 145\) (Strong Number)
- 2 → \(2! = 2\) (Strong Number)
- 123 → \(1! + 2! + 3! = 9\) (Not a Strong Number)

*/

#include <stdio.h>

int factorial(int n)
{
    int fact=1;
    for (int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}

int main()
{
    int n=0;
    printf("Enter number of elements in array : ");
    scanf("%d",&n);

    int arr[n];

    for (int i=0;i<n;i++)
    {
        printf("Enter an element : ");
        scanf("%d",&arr[i]);

    }

    for (int i=0;i<n;i++)
    {
        int dig=0;
        int fact=0;
        int num=arr[i];

        while (num>0)
        {
            dig=num%10;
            fact=fact+factorial(dig);
            num=num/10;
        }

        if (fact==arr[i])
        {
            printf("%d\n",arr[i]);
        }
    }

    return 0;

}

