#include <stdio.h>
int main()
{
    int n;
    printf("Enter your number");

    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("This Number is divisible by 2");
    }
    else
    {
        printf("This number is not divisible by 2");
    }
    return 0;
}
