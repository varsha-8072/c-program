#include <stdio.h>

int isPalindrome(char str[])
{
    int i, len = 0;

    while(str[len] != '\0')
    {
        if(str[len] == '\n')
            break;
        len++;
    }

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
            return 0;
    }

    return 1;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    if(isPalindrome(str))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
