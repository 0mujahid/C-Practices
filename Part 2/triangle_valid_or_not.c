#include<stdio.h>
int main()
{

    int a, b, c,total;
    printf("Enter three angles of the triangle: ");
    scanf("%d%d%d", &a, &b, &c);

    total = a + b + c;
    printf("Sum of three angle %d degree\n", total);

    if(total<=180)
    {
        printf("The Triangle is valid\n");
    }
    else
    {
        printf("The Triangle is not valid\n");
    }
    return 0;
}