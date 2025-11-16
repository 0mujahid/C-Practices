#include <stdio.h>
int main()
{
    int x, y, sum;
    int i;
    printf("Sihab vai plz enter your number: ");
    scanf("%d", &x);
    printf("shourov vai plz enter your number: ");
    scanf("%d", &y);
    sum = x + y;

    for (int i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", sum, i, sum * i);
    }
    return 0;
}