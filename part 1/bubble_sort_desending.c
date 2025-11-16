#include<stdio.h>
int main(){
    int x, i, j, swap;
    printf("Enter array size:");
    scanf("%d", &x);
    int array[x];
    printf("Enter Array Elements:");
    for (i = 0; i < x; i++)
    {
        scanf("%d", &array[i]);
    }
    for (i = 0; i < x - 1; i++)
    {
        for (j = 0; j < x - i - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                swap = array[j];
                array[j] = array[j + 1];
                array[j + 1] = swap;
            }
        }
    }
    printf("After sorted Array:");
    for (i = 0; i < x;i++){
        printf("%d ", array[i]);
    }
    return 0;
}