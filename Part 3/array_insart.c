#include<stdio.h>
int main()
{
    int array[100] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int value, i, pos, size = 9;
    printf("insarting Array Elements posision:\n");
    scanf("%d", &pos);
    printf("insarting Array Elements value:\n");
    scanf("%d", &value);
    for (i = size; i >= pos;i--)
    {
        array[i] = array[i - 1];
    }
    array[pos - 1] = value;
    printf("New Array Elements :\n");
    for (i = 0; i < size + 1;i++){
        printf("%d ", array[i]);
    }
}