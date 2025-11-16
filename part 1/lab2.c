#include<stdio.h>
#include<math.h>
int main  (){
    float num1, num2, num3, avg;
    printf("Enter three Number : ");
    scanf("%f%f%f", &num1, &num2, &num3);
    avg = (num1 + num2 + num3) / 3;
    printf("The Average of Them : %.2f\n", avg);
    

    return 0;
}