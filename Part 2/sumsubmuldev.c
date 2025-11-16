#include<stdio.h>
int main(){
    double a, b;
    
    printf("enter two value:");
    scanf("%lf%lf", &a, &b);
    printf("sum is:%.2lf + %.2lf = %.2lf\n", a, b, a + b);
    printf("sub is:%.2lf - %.2lf = %.2lf\n", a, b, a - b);
    printf("mul is:%.2lf * %.2lf = %.2lf\n", a, b, a * b);
    printf("dev is:%.2lf / %.2lf = %.2lf\n", a, b, a / b);
    return 0;
}