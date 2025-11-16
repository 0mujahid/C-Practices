#include <stdio.h>

void printFibonacci(int limit);

int main()
{
    int limit;

    printf("Enter the limit to which you want the Fibonacci series: ");
    scanf("%d", &limit);

    printFibonacci(limit);

    return 0;
}

void printFibonacci(int limit)
{
    int a = 0, b = 1, nextTerm = 0;

    printf("Fibonacci series up to %d:\n", limit);
    if (limit >= 0)
    {
        printf("%d ", a);
    }
    if (limit >= 1)
    {
        printf("%d ", b);
    }

    nextTerm = a + b;
    while (nextTerm <= limit)
    {
        printf("%d ", nextTerm);
        a = b;
        b = nextTerm;
        nextTerm = a + b;
    }
    printf("\n");
}
