#include <stdio.h>

int lastOccurrence(char str[], char ch)
{
    int i = 0, pos = -1;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
            pos = i;

        i++;
    }

    return pos;
}

int main()
{
    char str[100], ch;
    int pos;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    pos = lastOccurrence(str, ch);

    if(pos == -1)
        printf("Character not found.");
    else
        printf("Last occurrence is at position %d", pos + 1);

    return 0;
}
