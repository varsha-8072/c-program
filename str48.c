#include <stdio.h>

int containsCharacter(char str[], char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
            return 1;

        i++;
    }

    return 0;
}

int main()
{
    char str[100], ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    if(containsCharacter(str, ch))
        printf("Character found.");
    else
        printf("Character not found.");

    return 0;
}
