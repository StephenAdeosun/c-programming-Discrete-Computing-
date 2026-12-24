// Checks whether two entered integers are coprime.
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int first, second;

    printf("Enter two integers: ");
    if (scanf("%d %d", &first, &second) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    first = abs(first);
    second = abs(second);

    while (second != 0)
    {
        int remainder = first % second;
        first = second;
        second = remainder;
    }

    if (first == 1)
    {
        printf("The numbers are coprime.\n");
    }
    else
    {
        printf("The numbers are not coprime.\n");
    }

    return 0;
}