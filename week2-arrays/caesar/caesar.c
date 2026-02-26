#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{
    if (argc > 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    else if (argc <= 1)
    {
        printf("ERROR: input './caesar key'.\n");
        return 1;
    }
    for (int i = 0, len = strlen(argv[1]); i < len; i++)
    {
        if (isalpha(argv[1][i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }

    int k = atoi(argv[1]) % 26;

    string plaintext = get_string("plaintext:  ");
    printf("ciphertext: ");
    for (int i = 0, len = strlen(plaintext); i < len; i++)
    {
        if (isupper(plaintext[i]))
        {
            int base = 'A';
            char c = (plaintext[i] - base + k) % 26 + base;
            printf("%c", c);
        }
        else if (islower(plaintext[i]))
        {
            int base = 'a';
            char c = (plaintext[i] - base + k) % 26 + base;
            printf("%c", c);
        }
        else if (isspace(plaintext[i]))
        {
            char c = plaintext[i] + k;
            printf(" ");
        }
        else if (isdigit(plaintext[i]))
        {
            char c = plaintext[i];
            printf("%c", c);
        }
        else if (ispunct(plaintext[i]))
        {
            char c = plaintext[i];
            printf("%c", c);
        }
    }
    printf("\n");
}

//---------------Function---------------//
