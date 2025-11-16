#include<stdio.h>
int main(){
    int a, b, sum, sub, multi;
    printf("Enter Two Number : ");
    scanf("%d%d", &a, &b);
    sum = a + b;
    sub = a - b;
    multi = a * b;
    float divi = a / b;
    printf("The Sum is :%d\n", sum);
    printf("The Subtract is :%d\n", sub);
    printf("The Multiply is :%d\n",multi);
    printf("The Divide is :%.2f\n", divi);

    return 0;
}