#include<stdio.h>

void arrayPass(int arr[10],int n)
{
    int tamp;
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; i < n; j++)
        {
            if(arr[i]>arr[j]){
                tamp = arr[i];
                arr[i] = arr[j];
                arr[j] = tamp;
            }
        }
    }
    printf("Array ascending is:");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}






int main()
{
    int n;
    printf("Enter Array size:");
    scanf("%d", &n);
    int array[n];
    printf("Array Elements:\n");
    for (int i = 0;i<n;i++)
    {
        scanf("%d", &array[i]);
    }
    arrayPass(array,n);
    return 0;
}