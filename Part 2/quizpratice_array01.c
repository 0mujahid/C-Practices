#include<stdio.h>
int main(){
    int i, avg, sum = 0,
                array[10];
    for (i = 0; i <= 9;i++){
        printf("\nEnter Value:");
        scanf("%d", &array[i]);
    }
    for (i = 0; i <= 9;i++)
        sum = sum + array[i];
    avg = sum / 10;
    printf("average is :%d", avg);
    return 0;
}