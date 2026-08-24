#include <stdio.h>

int main()
{
    int i, j;

    for (i = 5; i >= 1; i--)
    {
        // Starting spaces
        for (j = 5; j > i; j--)
        {
            printf(" ");
        }

        // Characters and spaces
        for (j = 0; j < i; j++)
        {
            printf("%c ", 'A' + j);
        }

        //Ending spaces
        for (j = i; j < 5; j++)
        {
            printf(" ");
        }

        printf("\n");
    }

    return 0;
}
