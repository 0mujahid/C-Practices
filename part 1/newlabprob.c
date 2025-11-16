#include<stdio.h>
int main(){
    float num1, num2, num3, avg;
    printf("Enter Three number: ");
    scanf("%f%f%f", &num1, &num2, &num3);
    avg = (num1 + num2 + num3) / 3;
    printf("The Average is:%.2f\n", avg);

    return 0;

}