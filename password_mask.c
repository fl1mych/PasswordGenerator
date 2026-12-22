#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void)
{
    char mask[100];
    char password[100];

    char upper[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char lower[] = "abcdefghijklmnopqrstuvwxyz";
    char digits[] = "0123456789";
    char symbols[] = "!@#$%&";

    srand(time(NULL));

    printf("Enter password mask: ");
    scanf("%99s", mask);

    int length = strlen(mask);

    for(int i = 0; i < length; i++)
    {
        if(mask[i] == 'A')
        {
            password[i] = upper[rand() % strlen(upper)];
        }
        else if(mask[i] == 'a')
        {
            password[i] = lower[rand() % strlen(lower)];
        }
        else if(mask[i] == '0')
        {
            password[i] = digits[rand() % strlen(digits)];
        }
        else if(mask[i] == '*')
        {
            password[i] = symbols[rand() % strlen(symbols)];
        }
        else
        {
            password[i] = mask[i];
        }
    }

    password[length] = '\0';

    printf("Generated password: %s\n", password);

    return 0;
}
