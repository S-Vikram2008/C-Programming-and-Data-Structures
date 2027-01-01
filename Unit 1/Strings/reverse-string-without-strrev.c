/*
Question:
Write a C program to reverse a given string without using
the strrev() function.

Display the change in orginal string without creating new string array.
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[]="Hello";

    int left=0;
    int right=strlen(s)-1;

    while (left<right)
    {
        char temp=s[left];
        s[left]=s[right];
        s[right]=temp;

        left++;
        right--;
    }

    printf("Reversed string is : %s",s);
    return 0;
}

