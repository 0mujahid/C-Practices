#include<stdio.h>
void pass(int a[])
{
    int sum = 0;
    for (int i = 0; i < 5;i++)
    {
        sum += a[i];
    }
    printf("Sum of array:%d\n", sum);
}
int main()
{
    int array[5];
    printf("Enter the number: ");
    for (int i = 0; i < 5;i++){
        scanf("%d", &array[i]);
    }
        pass(array);
}