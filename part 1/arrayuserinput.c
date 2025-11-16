#include<stdio.h>
int main(){
    printf("Please enter array Size:");
    int i;
    int n;
    scanf("%d", &n);
    int array[n];
    printf("Please enter array Value:");

    for ( i = 0; i < n;i++)
    {
        scanf("%d", &array[i]);
    }
    for ( i = 0; i < n; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Enter Your Key Value:\n");
    int search;
    scanf("%d", &search);
    for ( i = 0; i < n;i++)
    {
        if(array[i]==search)
        {
            printf("The index number of the searching element:%d\n", i);
            break; 
        }
       
    }
    
    if (i == n)
    {
        printf("Not Found\n");
       }
        return 0;
}