#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, length = 0;

    printf("Enter password: ");
    fgets(str, sizeof(str), stdin);

    while(str[length] != '\0')
    {
        if(str[length] == '\n')
            break;

        length++;
    }

    printf("Reversed Password: ");

    for(i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}
