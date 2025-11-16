#include <stdio.h>

void pattern()
{
    int i, j;

    // Pattern 1
    for (i = 1; i <= 2; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf(" ");
    }
    printf("12A\n");

    // Pattern 2
    for (i = 1; i <= 3; i++)
    {
        for (j = 1; j <= i; j++)
        {
            if (i == 3 && j == 2)
                printf("AB");
            else
                printf("%d", j);
        }
        printf(" ");
    }
    printf("\n1234 ABC");
}

int main()
{
    pattern();
    return 0;
}
