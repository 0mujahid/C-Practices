#include<stdio.h>
int main()
{
    int start, end, i,sum=0;
    printf("Enter the start of the range: ");
    scanf("%d", &start);
    printf("Enter the end of the range: ");
    scanf("%d", &end);
    for (i = start; i <= end;i++){
        sum += i;
    }
    printf("Sum is:%d\n", sum);
    return 0;
}