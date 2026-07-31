#include <stdio.h>

int myStrlen(char str[])
{
    int i = 0;
    while(str[i] != '\0')
        i++;
    return i;
}

void myStrcpy(char dest[], char src[])
{
    int i = 0;
    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int myStrcmp(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] != '\0' || s2[i] != '\0')
    {
        if(s1[i] != s2[i])
            return 0;
        i++;
    }

    return 1;
}

void myStrcat(char dest[], char src[])
{
    int i = 0, j = 0;

    while(dest[i] != '\0')
        i++;

    while(src[j] != '\0')
    {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';
}

void myStrrev(char str[])
{
    int i, len = myStrlen(str);
    char temp;

    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void myStrupr(char str[])
{
    int i;
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }
}

void myStrlwr(char str[])
{
    int i;
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }
}

int myPalindrome(char str[])
{
    int i, len = myStrlen(str);

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
            return 0;
    }

    return 1;
}

int myStrchr(char str[], char ch)
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
            return i;
    }

    return -1;
}

int main()
{
    char str1[100] = "Hello";
    char str2[100] = "World";
    char copy[100];

    printf("Length = %d\n", myStrlen(str1));

    myStrcpy(copy, str1);
    printf("Copied = %s\n", copy);

    printf("Compare = %d\n", myStrcmp(str1, "Hello"));

    myStrcat(str1, str2);
    printf("Concatenated = %s\n", str1);

    myStrrev(str1);
    printf("Reversed = %s\n", str1);

    myStrupr(str2);
    printf("Uppercase = %s\n", str2);

    myStrlwr(str2);
    printf("Lowercase = %s\n", str2);

    printf("Palindrome = %d\n", myPalindrome("LEVEL"));

    printf("Character Position = %d\n", myStrchr(str1, 'o'));

    return 0;
}
