#include <stdio.h>

void extractUppercase(char str[], char result[])
{
    int i, j = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            result[j] = str[i];
            j++;
        }
    }

    result[j] = '\0';
}

int main()
{
    char str[100], result[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    extractUppercase(str, result);

    printf("Uppercase Letters: %s", result);

    return 0;
}
