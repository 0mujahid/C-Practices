#include<stdio.h>
void pass(int n)
{
    int sum = 0, r;
    while (n>0)
    {
        r = n % 10;
        sum = sum + r;
       n= n / 10;
    }
    printf("Sum of Digits:%d\n", sum);
}
int main()
{
    int num;
    printf("\nEnter a number:");
    scanf("%d", &num);
    pass(num);
}