#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int analise_letters(string text);
int analise_words(string text);
int analise_sentences(string text);

int main(void)
{
    string text = get_string("Text :");

    int letters = analise_letters(text);
    int words = analise_words(text);
    int sentences = analise_sentences(text);

    float L = ((float) letters / words * 100);
    float S = ((float) sentences / words * 100);

    float index = (0.0588 * L - 0.296 * S - 15.8);

    int final = (round(index));
    if (final >= 1 && final < 16)
    {
        printf("Grade %i\n", final);
    }
    else if (final >= 16)
    {
        printf("Grade 16+\n");
    }
    else if (final < 1)
    {
        printf("Before Grade 1\n");
    }
}

//---------------Function---------------//

int analise_letters(string text)
{
    int total = 0;

    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isalpha(text[i]))
        {
            total++;
        }
    }
    return total;
}

int analise_words(string text)
{
    int total = 0;

    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isspace(text[i]))
        {
            total++;
        }
    }
    return total + 1;
}

int analise_sentences(string text)
{
    int total = 0;

    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            total++;
        }
    }
    return total;
}
