#include <stdio.h>
int main()
{
    float C, F;
    printf("Enter Temperature of Celsious:");
    scanf("%f", &C);
    F = (9 / 5) * C + 32;
    printf("Fahrenheit :%.2f\n", F);

    return 0;
}