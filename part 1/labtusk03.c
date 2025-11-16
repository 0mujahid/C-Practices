#include <stdio.h>
int main()
{
    const float MIN_BASE_SALARY = 1500.00;
    const float COMPUTER_BONUS = 200.00;
    const float COMMISSION_RATE = 0.02;
    float computerPrice, monthlySales;
    printf("Enter the price of each computer: ");
    scanf("%f", &computerPrice);
    printf("Enter the number of computers sold during the month: ");
    scanf("%f", &monthlySales);
    float bonus = COMPUTER_BONUS * monthlySales;
    float commission = COMMISSION_RATE * (computerPrice * monthlySales);
    float grossSalary = MIN_BASE_SALARY + bonus + commission;
    printf("Gross salary for the salesperson: %.2f\n", grossSalary);
    return 0;
}
