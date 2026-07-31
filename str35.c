#include <stdio.h>

int countDigits(char str[])
{
    int i = 0, count = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= '0' && str[i] <= '9')
            count++;

        i++;
    }

    return count;
}

int countAlphabets(char str[])
{
    int i = 0, count = 0;

    while(str[i] != '\0')
    {
        if((str[i] >= 'A' && str[i] <= 'Z') ||
           (str[i] >= 'a' && str[i] <= 'z'))
            count++;

        i++;
    }

    return count;
}

int countSpecial(char str[])
{
    int i = 0, count = 0;

    while(str[i] != '\0')
    {
        if(!((str[i] >= 'A' && str[i] <= 'Z') ||
             (str[i] >= 'a' && str[i] <= 'z') ||
             (str[i] >= '0' && str[i] <= '9') ||
             str[i] == ' ' || str[i] == '\n'))
        {
            count++;
        }

        i++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Alphabets = %d\n", countAlphabets(str));
    printf("Digits = %d\n", countDigits(str));
    printf("Special Characters = %d\n", countSpecial(str));

    return 0;
}
