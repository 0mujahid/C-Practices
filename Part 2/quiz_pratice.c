#include<stdio.h>
int main(){
    int num[10];
    int i, total_num = 0;
    printf("Enter 10 numbers:\n ");
    for (i = 0; i < 10; i++){
        printf("Number%d\n", i + 1);
        scanf("%d", &num[i]);

        total_num += num[i];
    }
    printf("Total of Number:%d\n", total_num);

    float avg = (float)total_num / 10;
    printf("Average is:%.2f\n", avg);

    return 0;
}