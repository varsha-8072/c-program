#include <stdio.h>

int main()
{
    char product[100];
    int i = 0;

    printf("Enter product name: ");
    fgets(product, sizeof(product), stdin);

    while(product[i] != '\0')
    {
        if(product[i] != '\n')
            i++;
        else
            break;
    }

    printf("Length = %d", i);

    return 0;
}
