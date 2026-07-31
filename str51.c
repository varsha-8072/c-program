#include <stdio.h>

int isAnagram(char s1[], char s2[])
{
    int freq1[26] = {0}, freq2[26] = {0};
    int i;

    for(i = 0; s1[i] != '\0'; i++)
    {
        if(s1[i] >= 'A' && s1[i] <= 'Z')
            freq1[s1[i] - 'A']++;
        else if(s1[i] >= 'a' && s1[i] <= 'z')
            freq1[s1[i] - 'a']++;
    }

    for(i = 0; s2[i] != '\0'; i++)
    {
        if(s2[i] >= 'A' && s2[i] <= 'Z')
            freq2[s2[i] - 'A']++;
        else if(s2[i] >= 'a' && s2[i] <= 'z')
            freq2[s2[i] - 'a']++;
    }

    for(i = 0; i < 26; i++)
    {
        if(freq1[i] != freq2[i])
            return 0;
    }

    return 1;
}

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    if(isAnagram(str1, str2))
        printf("Strings are Anagrams");
    else
        printf("Strings are Not Anagrams");

    return 0;
}
