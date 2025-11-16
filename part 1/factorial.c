#include <stdio.h>

int main()
{
    int n;
    printf("Enter a factorial number: ");
    scanf("%d", &n);
    int sum = n;
    if (n == 0)
        printf("number is zero\n");
    else
    {
        while (n-- && n > 0)
        {
            sum = sum * n;
        }
        printf("%d\n", sum);
    }
    return 0;
}