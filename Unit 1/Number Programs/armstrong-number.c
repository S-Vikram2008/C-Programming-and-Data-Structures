/*
Question 1 : Armstrong Number in an Array
Write a C program to read n integers into an array and identify and display all the Armstrong numbers present in the array.

An Armstrong number is a number whose sum of its digits, each raised to the power of the total number of digits in that number, is equal to the original number.

Example:
- 153 → \(1^3 + 5^3 + 3^3 = 153\)
- 370 → \(3^3 + 7^3 + 0^3 = 370\)
- 123 → \(1^3 + 2^3 + 3^3 = 36\) (Not an Armstrong number)

*/


#include <stdio.h>
#include <math.h>

int count(int n)
{
    int count=0;
    int dig=0;

    while (n>0)
    {
        dig=n%10;
        n=n/10;
        count++;
    }

    return count;

}

int main()
{
   int n=0;
   printf("ENTER NUMBER OF ELEMENTS : ");
   scanf("%d",&n);

   int arr[n];

   for (int i=0;i<n;i++)
   {
    printf("Enter a number : ");
    scanf("%d",&arr[i]);
   }

   for (int i=0;i<n;i++)
   {

      int num=arr[i];
      int rev=0;
      int dig=0;
      int c=count(num);
  
      while (num>0)
      {
          dig=num%10;
          rev=rev+pow(dig,c);
          num=num/10;
  
      }
  
      if (arr[i]==rev)
      {
          printf("%d\n",arr[i]);
      }
     
   }
  return 0;

}
