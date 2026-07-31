#include <stdio.h>

int main()
{
    char str[100], ch;
    int i = 0, found = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            found = 1;
            break;
        }
        i++;
    }

    if(found)
        printf("Character found.");
    else
        printf("Character not found.");

    return 0;
}
