#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long card = get_long("Card number: ");
    long original = card;

    int sum = 0;
    int multiply = 0;
    int position = 0;

    while (card > 0)
    {
        int digit = card % 10;

        if (position % 2 == 0)
        {
            sum = sum + digit;
        }
        else
        {
            int result = digit * 2;
            if (result > 9)
            {
                result = result - 9;
            }
            multiply = multiply + result;
        }
        card = card / 10;
        position++;
    }

    int total = sum + multiply;

    if (total % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    if ((original >= 340000000000000 && original < 350000000000000) ||
        (original >= 370000000000000 && original < 380000000000000))
    {
        printf("AMEX\n");
    }
    else if (original >= 5100000000000000 && original < 5600000000000000)
    {
        printf("MASTERCARD\n");
    }
    else if ((original >= 4000000000000 && original < 50000000000000) ||
            (original >= 4000000000000000 && original < 5000000000000000))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
