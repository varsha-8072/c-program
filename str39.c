#include <stdio.h>

int charFrequency(char str[], char ch)
{
    int i = 0, count = 0;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            count++;
        }

        i++;
    }

    return count;
}

int main()
{
    char str[100], ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    printf("Frequency = %d", charFrequency(str, ch));

    return 0;
}
