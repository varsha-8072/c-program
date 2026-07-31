#include <stdio.h>

void removeVowels(char str[])
{
    int i, j = 0;
    char ch;

    for(i = 0; str[i] != '\0'; i++)
    {
        ch = str[i];

        if(ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'))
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

    removeVowels(str);

    printf("After removing vowels: %s", str);

    return 0;
}
