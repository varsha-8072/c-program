#include <stdio.h>

int validatePassword(char password[])
{
    int i;
    int upper = 0, lower = 0, digit = 0, special = 0;

    for(i = 0; password[i] != '\0'; i++)
    {
        if(password[i] >= 'A' && password[i] <= 'Z')
            upper = 1;
        else if(password[i] >= 'a' && password[i] <= 'z')
            lower = 1;
        else if(password[i] >= '0' && password[i] <= '9')
            digit = 1;
        else
            special = 1;
    }

    if(upper && lower && digit && special)
        return 1;
    else
        return 0;
}

int main()
{
    char password[100];

    printf("Enter password: ");
    scanf("%s", password);

    if(validatePassword(password))
        printf("Valid Password");
    else
        printf("Invalid Password");

    return 0;
}
