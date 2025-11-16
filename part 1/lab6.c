#include<stdio.h>
int main(){
    float basic_salary;
    printf("Enter Niloy's basic salary :");
    scanf("%f", &basic_salary);
    float dearness_allowence = 0.4 * basic_salary,
          house_rent = 0.2 * basic_salary,
          gross_salary = basic_salary + dearness_allowence + house_rent;

    printf("Niloy's Gross Salary : %.2f\n", gross_salary);

    return 0;
    
}