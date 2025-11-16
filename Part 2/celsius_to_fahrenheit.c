#include<stdio.h>
int main()
{
    float C,F;
    printf("Enter Celsious:");
    scanf("%f", &C);
    F = (9 / 5) * C + 32;
    printf("Fahrenheit :%.2f", F);

    return 0;
}