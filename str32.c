#include <stdio.h>

int countVowels(char str[])
{
    int i = 0, count = 0;
    char ch;

    while(str[i] != '\0')
    {
        ch = str[i];

        if(ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            count++;

        i++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Number of vowels = %d", countVowels(str));

    return 0;
}
