// Checks whether an entered integer is composite.
#include <stdio.h>

int main(void)
{
    int number, i;
    int hasFactor = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (number > 1)
    {
        for (i = 2; i * i <= number; i++)
        {
            if (number % i == 0)
            {
                hasFactor = 1;
                break;
            }
        }
    }

    if (hasFactor)
    {
        printf("%d is a composite number.\n", number);
    }
    else
    {
        printf("%d is not a composite number.\n", number);
    }

    return 0;
}