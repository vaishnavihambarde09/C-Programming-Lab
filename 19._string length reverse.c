// Topic: Find the Length and Reverse of a String Without Using Built-in String Functions

#include <stdio.h>

int main()
{
    char str[100];
    int i, len = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while(str[len] != '\0')
    {
        len++;
    }

    printf("Length = %d\n", len);

    printf("Reverse = ");

    for(i = len - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}