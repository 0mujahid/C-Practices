#include<stdio.h>
int main()
{
    int a, b;
    float c, d;
    Printf("Enter two numbers:");
    scanf("%d%d", &a, &b);
    printf("The sum is %d + %d = %d", a, b, a + b);

    
    printf("Enter two numbers: ");
    scanf("%f %f", &c, &d);
    printf("The divition is %f / %f = %f", c, d, c / d);


    return 0;
}