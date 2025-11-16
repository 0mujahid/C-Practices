#include<stdio.h>
int main(){
    double a, b,sum;
    printf("Enter two digits:");
    scanf("%lf%lf", &a , & b);
    sum = a + b;
    printf("sum is:%.2lf\n", sum);
    return 0;
}