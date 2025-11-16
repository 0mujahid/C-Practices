#include<stdio.h>
int main(){
    int n, i, search;
    printf("Enter array size:");
    scanf("%d", &n);
    int array[n];
    printf("Enter Array Elements:");

    for (i = 0; i < n;i++){
        scanf("%d", &array[i]);
    }
        printf("Enter Your Key Value:");
    scanf("%d", &search);
    for (i = 0; i < n;i++){
        if(array[i]==search){
            printf("%d is Found at %d Position.\n", search, i + 1);
            printf("%d is Found at %d index.", search, i );
            break;
        }
    }
    if(i==n){
        printf("Data is Not Found");
    }
    return 0;
}