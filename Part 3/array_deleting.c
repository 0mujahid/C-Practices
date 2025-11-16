#include <stdio.h>
int main()
{

    int x, i,index;
    printf("Enter array size:");
    scanf("%d", &x);
    int array[x];
    printf("Enter Array Elements:");
    for (i = 0; i < x; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("Enter Deleting index:");
    scanf("%d", &index);
    if(index>=x+1){
        printf("\n Deletion is not possible in the array.");
    }
    else
    {
        for (i = index; i < x - 1;i++){
            array[i] = array[i + 1];
        }
    }
    printf("New Array Elements:\n");
    for (i = 0; i < x-1; i++)
    {
        printf("%d ", array[i]);
    }
}