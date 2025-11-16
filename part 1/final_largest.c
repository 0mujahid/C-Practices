#include<stdio.h>
void pass(int n1,int n2,int n3)
{
    int larg = n1;
    if(n2>larg)
    {
        larg = n2;
    }
    if(n3>larg)
    {
        larg = n3;
    }
    printf("The largest number is : %d\n", larg);
}
int main()
{
    int num1,num2, num3;
    printf("Enter three Number:\n");
    scanf("%d%d%d", &num1, &num2, &num3);
    pass(num1, num2, num3);

    return 0;
}