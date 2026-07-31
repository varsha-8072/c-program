#include <stdio.h>

void removeSpaces(char str[])
{
    int i, j = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\n')
        {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    removeSpaces(str);

    printf("String without spaces: %s", str);

    return 0;
}
