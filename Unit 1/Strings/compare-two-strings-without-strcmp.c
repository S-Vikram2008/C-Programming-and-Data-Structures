/*
Question:
Write a C program to compare two strings without using the strcmp() function.

Check whether both strings have the same length and identical characters.
Display whether the strings are equal or different.

Note: The comparison must be case-sensitive.
*/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main()
{


    char s1[]="Hello";
    char s2[]="Hello1";

    bool flag=true;

    if (strlen(s1)==strlen(s2))
    {
        for (int i=0;i<strlen(s1);i++)
        {
            if (s1[i]!=s2[i])
            {
                flag=false;
                break;
            }

        }

        if (flag)
        {
            printf("Both the strings are same .");
        }
        else
        {
            printf("Both the strings are not the same .");
        }

        return 0;
    }

    else
    {
        printf("Both the strings are not the same . ");
    }

    return 0;
}
