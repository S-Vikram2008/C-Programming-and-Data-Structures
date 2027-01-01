/*
Question:
Write a C program to find the length of a given string
without using the built-in strlen() function.

Read a string from the user, including spaces, and
calculate its length by traversing the character array
until the null terminator ('\0') is encountered.

Display the original string and its calculated length.

Example:
Input:
Enter a string: Hello World

Output:
Hello World has length = 11

Constraints:
1. The character array must have a capacity of 100.
2. The program must not use strlen().
3. Spaces, digits and special characters must be counted.
4. The string traversal must stop at '\0'.
*/

#include <stdio.h>

int main()
{
    char s[100];
    printf("Enter a string to find its length : ");
    scanf("%99[^\n]",&s);

    int length=0;

    for (int i=0;s[i]!='\0';i++)
    {
        length++;
    }

    printf("%s has length = %d",s,length);
}
