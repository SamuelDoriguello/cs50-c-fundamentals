#include <cs50.h>
#include <stdio.h>

void print_bricks(int brick, int spaces);

int main(void)
{
    int height;
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1 || height > 8);

    for (int i = 1; i <= height; i++)
    {
        print_bricks(i, height - i);
    }
}

//------------------------------------//

void print_bricks(int brick, int spaces)
{
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }
    for (int i = 0; i < brick; i++)
    {
        printf("#");
    }
    printf("  ");
    for (int i = 0; i < brick; i++)
    {
        printf("#");
    }
    printf("\n");
}
