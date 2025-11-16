#include<stdio.h>
int main(){
    char a;
    float num1, num2;
    printf("Select a operator + or - or * or / \n");
    scanf("%c", &a);
    printf("Enter Two Number:\n");
    scanf("%f%f", &num1, &num2);
    switch (a)
    {
    case '+' : 
        printf("%.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
        break;
    case '-':
        printf("%.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
        break;
    case '*':
        printf("%.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
        break;
    case '/':
        printf("%.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
        break;

    default:
        printf("Select a operator + or - or * or / \n");
       
        break;
    }
    return 0;
}