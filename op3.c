#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int number = get_int("Enter an integer: ");

    if (number % 2 == 0)
    {
        printf("%i is even.\n", number);
    }
    else
    {
        printf("%i is odd.\n", number);
    }

    return 0;
}
