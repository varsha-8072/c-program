#include <stdio.h>

int wordCount(char str[])
{
    int i = 0, words = 1;

    while(str[i] != '\0')
    {
        if(str[i] == ' ')
            words++;

        i++;
    }

    return words;
}

int main()
{
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    printf("Number of words = %d", wordCount(str));

    return 0;
}
