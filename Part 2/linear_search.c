#include <stdio.h>
int main()
{

    int x, i,kvalue;
    printf("Enter array size:");
    scanf("%d", &x);
    int array[x];
    printf("Enter Array Elements:");
    for (i = 0; i < x; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("Enter the key value:");
    scanf("%d", &kvalue);
    for (i = 0; i < x;i++){
        if(array[i]==kvalue){
            printf("%d is position is:%d", kvalue, i + 1);
            break;
        }
    }
    if(i==x){
        printf("%d is not found", kvalue);
    }
}