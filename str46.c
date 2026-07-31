#include <stdio.h>

int firstOccurrence(char str[], char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
            return i;

        i++;
    }

    return -1;
}

int main()
{
    char str[100], ch;
    int pos;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    pos = firstOccurrence(str, ch);

    if(pos == -1)
        printf("Character not found.");
    else
        printf("First occurrence is at position %d", pos + 1);

    return 0;
}
