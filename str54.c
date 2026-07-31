#include <stdio.h>

void compressString(char str[])
{
    int i, j = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != str[i + 1])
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
    scanf("%s", str);

    compressString(str);

    printf("Compressed String: %s", str);

    return 0;
}
