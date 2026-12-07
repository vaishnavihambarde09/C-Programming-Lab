// Topic: Perform String Operations Using Built-in String Functions

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int i;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    // 1. Copy a string
    strcpy(copy, str1);
    printf("\nCopied String = %s", copy);

    // 2. Reverse a string
    printf("\nReverse = ");
    for(i = strlen(str1) - 1; i >= 0; i--)
    {
        printf("%c", str1[i]);
    }

    // 3. Find string length
    printf("\nLength = %zu", strlen(str1));

    // 4. Compare two strings
    if(strcmp(str1, str2) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    // 5. Concatenate two strings
    strcat(str1, str2);
    printf("\nConcatenated String = %s\n", str1);

    return 0;
}