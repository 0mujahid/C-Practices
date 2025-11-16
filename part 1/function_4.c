#include <stdio.h>


 void calculatepower (double base,double exp)
{
    double result = 1, i;
    for (int i; i <= exp; i++)
    {
        result = result * base;
        
    }
    printf("The result is:%.2lf\n", result);
    // return pow(a ,b);
}

int main()

{
    double base, exp;
    printf("Enter a Base:");
    scanf("%lf", &base);
    printf("Enter a Exponant:");
    scanf("%lf", &exp);
    calculatepower(base, exp);

    return 0;
}