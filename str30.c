#include <stdio.h>

void reverseString(char str[])
{
    int i, len = 0;
    char temp;

    while(str[len] != '\0')
    {
        if(str[len] == '\n')
            break;

        len++;
    }

    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    reverseString(str);

    printf("Reversed String: %s", str);

    return 0;
}
