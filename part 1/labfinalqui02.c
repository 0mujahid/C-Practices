#include<stdio.h>
int main()
{
    int x, y, z;
    float avg;
    printf("Enter Three Number:");
    scanf("%d%d%d", &x, &y, &z);
    avg = (x + y + z) / 3;
    printf("Average of Three Number is : %.2f", avg);

    return 0;
}