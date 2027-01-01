/*
Question:
Write a C program to check whether a given string
is a palindrome without using the strrev() function.

A palindrome is a string that reads the same
forward and backward.

Display whether the given string is a palindrome
or not.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[]="Racecar";
    char t[strlen(s)+1];

    // First converting to common case (Lower Case)

    for (int i=0;i<strlen(s);i++)
    {
        t[i]=tolower(s[i]);
        s[i]=tolower(s[i]);
    }
    t[strlen(s)]='\0';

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

    if (strcmp(s,t)==0)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a Palindrome");
    }

    return 0;

}
