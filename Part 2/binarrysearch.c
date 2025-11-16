#include<stdio.h>
int main(){
    int n;
    printf("Array Size:\n");
    scanf("%d", &n);
    int array[n];
    printf("Enter sortd array:\n");
    for (int i = 0; i < n;i++)
    {
        scanf("%d", &array[i]);
    }
    int x;
    printf("Enter your key value:\n");
    scanf("%d", &x);
    int start, end, mid;
    start = 0;
    end = n - 1;
    mid = (start + end) / 2;
    while (start<=end)
    {
        if (x > array[mid])
        {
            start = mid + 1;

        }
        else if(x==array[mid])
        {
            printf("Key value index:%d", mid);
            break;
        }
        else 
        {
            end = mid - 1;
            mid = (start + end) / 2;
        }
    }
    if(start>end)
    {
        printf("Not Found");
    }
 }