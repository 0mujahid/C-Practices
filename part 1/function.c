#include<stdio.h>
int sum(int a, int b, int c)
{
return  a + b + c;
}
int main()
{
    int num1, num2,num3;
    printf("Enter three Number ");
    scanf("%d%d%d", &num1, &num2,&num3);
    printf("The SUM is:%d\n", sum(num1,num2,num3));
    return 0;
}

