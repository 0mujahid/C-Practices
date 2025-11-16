#include<stdio.h>
int main()
{
    int n,i;
    printf("Array Size:\n");
    scanf("%d", &n);
    int array[n];
    printf("Enter sortd array:\n");
    for ( i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }
    int search;
    printf("Enter your key value:\n");
    scanf("%d", &search);
    for (i = 0; i < n;i++){
        if(search==array[i]){
            printf("The index of searching value:%d", i);
            break;
        }

    }
    if(n==i){
        printf("Not Found");
    }
}