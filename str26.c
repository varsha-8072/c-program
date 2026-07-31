#include <stdio.h>

int stringLength(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] == '\n')
            break;
        i++;
    }

    return i;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Length = %d", stringLength(str));

    return 0;
}
