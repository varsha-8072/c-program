#include <stdio.h>

void stringConcat(char dest[], char src[])
{
    int i = 0, j = 0;

    while(dest[i] != '\0')
    {
        if(dest[i] == '\n')
        {
            dest[i] = '\0';
            break;
        }
        i++;
    }

    while(src[j] != '\0')
    {
        if(src[j] == '\n')
            break;

        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';
}

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    stringConcat(str1, str2);

    printf("Concatenated String: %s", str1);

    return 0;
}
