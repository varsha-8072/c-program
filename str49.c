#include <stdio.h>

int containsSubstring(char str[], char sub[])
{
    int i, j;

    for(i = 0; str[i] != '\0'; i++)
    {
        j = 0;

        while(sub[j] != '\0' && str[i + j] == sub[j])
        {
            j++;
        }

        if(sub[j] == '\0')
            return 1;
    }

    return 0;
}

int main()
{
    char str[100], sub[100];

    printf("Enter main string: ");
    scanf("%s", str);

    printf("Enter substring: ");
    scanf("%s", sub);

    if(containsSubstring(str, sub))
        printf("Substring found.");
    else
        printf("Substring not found.");

    return 0;
}
